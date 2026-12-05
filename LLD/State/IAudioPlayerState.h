#pragma once
#include <memory>
#include <iostream>
using namespace std;

class AudioPlayer;

class IAudioPlayerState
{
public:
    virtual void press_play(AudioPlayer& player) = 0;
    virtual void press_pause(AudioPlayer& player) = 0;
    virtual void press_stop(AudioPlayer& player) = 0;

    virtual ~IAudioPlayerState() = default;
};