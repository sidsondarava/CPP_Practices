#include "StoppedState.h"
#include "PausedState.h"
#include "PlayedState.h"

#include "AudioPlayer.h"

void StoppedState::press_play(AudioPlayer& player)
{
    cout<<"Playing..."<<endl;
    player.transition_to(make_unique<PlayedState>());
}

void StoppedState::press_pause(AudioPlayer& player)
{
    cout<<"Cannot pause when stopped."<<endl;
}

void StoppedState::press_stop(AudioPlayer& player) 
{
    cout<<"Do Nothing..."<<endl;
}