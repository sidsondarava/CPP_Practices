#include "PausedState.h"
#include "PlayedState.h"
#include "StoppedState.h"

#include "AudioPlayer.h"

void PausedState::press_play(AudioPlayer& player)
{
    cout<<"Playing..."<<endl;
    player.transition_to(make_unique<PlayedState>());
}

void PausedState::press_pause(AudioPlayer& player)
{
    cout<<"Do Nothing..."<<endl;
}

void PausedState::press_stop(AudioPlayer& player) 
{
    cout<<"Stopped..."<<endl;
    player.transition_to(make_unique<StoppedState>());
}