CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -I. -Icomposite/comp-h

ROOT_SOURCES = main.cpp \
               CLI.cpp \
               Client.cpp \
               Observer.cpp \
               RideObserver.cpp \
               ResturantObserver.cpp \
               GiftshopObserver.cpp \
               State.cpp \
               ThemeParkObject.cpp



COMP_SOURCES = composite/comp-cpp/AdultRolercoaster.cpp \
               composite/comp-cpp/DinoZone.cpp \
               composite/comp-cpp/GiftShop.cpp \
               composite/comp-cpp/JungleZone.cpp \
               composite/comp-cpp/KidsRIde.cpp \
               composite/comp-cpp/Resturant.cpp \
               composite/comp-cpp/SpaceZone.cpp \
               composite/comp-cpp/ThemeParkElement.cpp \
               composite/comp-cpp/ThemeParkZone.cpp \
               composite/comp-cpp/WaterRide.cpp

SOURCES = $(ROOT_SOURCES) $(COMP_SOURCES)
OBJECTS = $(SOURCES:.cpp=.o)

TARGET = main

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CXX) $(CXXFLAGS) $(OBJECTS) -o $(TARGET)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

run: $(TARGET)
	./$(TARGET)

valgrind: $(TARGET)
	valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes ./$(TARGET)

clean:
	rm -f $(OBJECTS) $(TARGET) main.exe

.PHONY: all run clean valgrind

