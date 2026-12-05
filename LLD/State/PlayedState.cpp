#include "PlayedState.h"
#include "StoppedState.h"
#include "PausedState.h"

#include "AudioPlayer.h"

void PlayedState::press_play(AudioPlayer& player)
{
    cout<<"Do Nothing..."<<endl;
}

void PlayedState::press_pause(AudioPlayer& player)
{
    cout<<"Paused..."<<endl;
    player.transition_to(make_unique<PausedState>());
}

void PlayedState::press_stop(AudioPlayer& player) 
{
    cout<<"Stopped..."<<endl;
    player.transition_to(make_unique<StoppedState>());
}