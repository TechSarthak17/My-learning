from gtts import gTTS

# The text you want to convert to audio
my_text = "Hii what are you doing"

# Language (English)
language = 'en'

# Passing the text and language to the engine
myobj = gTTS(text=my_text, lang=language, slow=False)

# Saving the converted audio in an mp3 file
myobj.save("hii.mp3")

print("File 'hii.mp3' has been saved successfully!")
