#include "PluginProcessor.h"
#include "PluginEditor.h"

//==============================================================================
DenoiserAudioProcessorEditor::DenoiserAudioProcessorEditor(DenoiserAudioProcessor& p)
    : AudioProcessorEditor(&p), audioProcessor(p)
{
    // 1. Configure Threshold Slider Look and Feel
    thresholdSlider.setSliderStyle(juce::Slider::SliderStyle::RotaryHorizontalVerticalDrag);
    thresholdSlider.setTextBoxStyle(juce::Slider::TextBoxBelow, false, 70, 20);
    thresholdSlider.setTextValueSuffix(" dB");
    addAndMakeVisible(thresholdSlider);

    // 2. Configure Parameter Label Descriptive Text
    thresholdLabel.setText("Noise Gate Threshold", juce::dontSendNotification);
    thresholdLabel.setJustificationType(juce::Justification::centred);
    addAndMakeVisible(thresholdLabel);

    // 3. Attach the visual component to the processor APVTS tree configuration map
    thresholdAttachment = std::make_unique<juce::AudioProcessorValueTreeState::SliderAttachment>(
        p.apvts, "threshold", thresholdSlider);

    // Set Window Canvas Dimension (Width, Height)
    setSize(300, 350);
}

DenoiserAudioProcessorEditor::~DenoiserAudioProcessorEditor()
{
}

//==============================================================================
void DenoiserAudioProcessorEditor::paint(juce::Graphics& g)
{
    // Dark professional workspace styling backdrop
    g.fillAll(juce::Colour(0xFF1A1A1A));

    g.setColour(juce::Colours::cyan);
    g.setFont(juce::FontOptions(18.0f, juce::Font::bold));
    g.drawFittedText("DYNAMIC DENOISER", getLocalBounds().removeFromTop(40), juce::Justification::centred, 1);
}

void DenoiserAudioProcessorEditor::resized()
{
    auto area = getLocalBounds();
    area.removeFromTop(60); // Leave clear overhead spacing room for the Title Header text

    // Lay out the placement bounding box coords systematically inside UI windows
    thresholdLabel.setBounds(area.removeFromTop(30));
    thresholdSlider.setBounds(area.reduced(20));
}