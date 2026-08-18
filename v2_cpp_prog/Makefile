
CXX = g++
CXXFLAGS = -O0
LDFLAGS =

TARGET = app.out
SOURCES = main.cpp product.cpp
SOURCES += book.cpp 
SOURCES += tape.cpp 

OBJECTS = $(SOURCES:.cpp=.o)

all: begin $(TARGET) end

$(TARGET): $(OBJECTS)
	$(CXX) -o $@ $(CXXFLAGS) $(LDFLAGS) $^

%.o: %.cpp product.h
	$(CXX) -c -o $@ $(CXXFLAGS) $<

clean:
	rm -f $(TARGET) $(OBJECTS)

run:
	./$(TARGET)

begin:
	@echo "--------- building appln -------------"

end:
	@echo "--------- appln built -------------"

.PHONY: all clean run begin end

