cmake_minimum_required(VERSION 3.15)

project(State LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)

add_executable(state 
            Main.cpp
            AudioPlayer.cpp
            AudioPlayer.h

            IAudioPlayerState.h
            PlayedState.cpp
            PlayedState.h
            PausedState.cpp
            PausedState.h
            StoppedState.cpp
            StoppedState.h
            )