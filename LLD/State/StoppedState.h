#pragma once
#include "IAudioPlayerState.h"

class StoppedState : public IAudioPlayerState
{
public:
    void press_play(AudioPlayer& player) override;
    void press_pause(AudioPlayer& player) override;
    void press_stop(AudioPlayer& player) override;
};