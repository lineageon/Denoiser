/*
  ==============================================================================

    This file contains the basic framework code for a JUCE plugin editor.

  ==============================================================================
*/

#pragma once

#include <JuceHeader.h>
#include "PluginProcessor.h"

//==============================================================================
/**
*/
class DenoiserAudioProcessorEditor  : public juce::AudioProcessorEditor
{
public:
    DenoiserAudioProcessorEditor (DenoiserAudioProcessor&);
    ~DenoiserAudioProcessorEditor() override;

    //==============================================================================
    void paint (juce::Graphics&) override;
    void resized() override;

private:
    DenoiserAudioProcessor& audioProcessor;

    // UI elements
    juce::Slider thresholdSlider;
    juce::Label thresholdLabel;

    // Attachment links the UI element to the backend value tree state
    std::unique_ptr<juce::AudioProcessorValueTreeState::SliderAttachment> thresholdAttachment;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(DenoiserAudioProcessorEditor)
};
