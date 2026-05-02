CXX = g++
CXXFLAGS = -Wall -std=c++20 \
    $(shell pkg-config --cflags libavcodec libavformat libavutil libswscale) \
    $(shell pkg-config --cflags openssl)
LDFLAGS = \
    $(shell pkg-config --libs libavcodec libavformat libavutil libswscale) \
    $(shell pkg-config --libs openssl)

TARGET = proj
OBJS = main.o encryptor.o

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS) $(LDFLAGS)

main.o: main.cpp
	$(CXX) $(CXXFLAGS) -c main.cpp

encryptor.o: encryptor.cpp
	$(CXX) $(CXXFLAGS) -c encryptor.cpp

clean:
	rm -f $(TARGET) *.o