#pragma once
#include "IAudioPlayerState.h"

class AudioPlayer
{
private:
    unique_ptr<IAudioPlayerState> playerState;

public: 
    AudioPlayer(unique_ptr<IAudioPlayerState> initialPlayerState);

    void press_play();
    void press_pause();
    void press_stop();

    void transition_to(unique_ptr<IAudioPlayerState> newPlayerState);
};