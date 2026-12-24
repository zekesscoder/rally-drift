#define DEBUG


#include <SDL3/SDL.h>
#include <GL/gl.h>

#ifdef DEBUG
#include <iostream>
#endif

int main() {
    
    bool initialized = SDL_Init(SDL_INIT_VIDEO);

    if(!initialized){
        SDL_Log("Failed to init SDL: %s", SDL_GetError());
        return -1;
    }

    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_CORE);


    SDL_Window* window = SDL_CreateWindow("Rally Drift", 1280, 720, SDL_WINDOW_OPENGL);

    if (!window) {
        SDL_Log("Failed to create window: %s", SDL_GetError());
        return -1;
    }

    SDL_GLContext GLContext = SDL_GL_CreateContext(window);
    SDL_GL_MakeCurrent(window, GLContext);
    SDL_GL_SetSwapInterval(1);
    glClearColor(1.0f, 0.0f, 0.0f, 1.0f);

    SDL_SetWindowResizable(window, true);

    SDL_DisplayID* DisplayID = SDL_GetDisplays(nullptr);
    if(DisplayID != nullptr && DisplayID[0] != 0) {
        SDL_DisplayMode** DisplayMode = SDL_GetFullscreenDisplayModes(*DisplayID,nullptr);
        if(DisplayMode != nullptr && DisplayMode[0] != nullptr) {
            if(!SDL_SetWindowFullscreenMode(window, *DisplayMode)){

                SDL_Log("Failed to set FullScreenMode: %s", SDL_GetError());
            }
            SDL_SetWindowFullscreen(window,true);
        }
        SDL_free(DisplayMode);
    }
    SDL_free(DisplayID);
    SDL_SyncWindow(window);
    SDL_ShowWindow(window);

#ifdef DEBUG
    int width, height;
    //SDL_WINDOWS_FULLSCREEN - такого флага не находит
    SDL_GetWindowSizeInPixels(window, &width, &height);
    std::cout<<"Window pixel size: " << width << ' ' << height << '\n';
#endif


    bool running{true};

    while(running)
    {
        SDL_Event event;
        while(SDL_PollEvent(&event)) {
            switch(event.type) {

                case SDL_EVENT_QUIT:
                    running=false;
                    break;

                case SDL_EVENT_KEY_DOWN:
                    switch(event.key.key) {

                        case SDLK_ESCAPE:
                            running = false;
                        break;
                        default: break;
                    }
                    break;
                default: break;
            }
        }
        glClear(GL_COLOR_BUFFER_BIT);
        SDL_GL_SwapWindow(window);
    }

    SDL_GL_DestroyContext(GLContext);
    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}
