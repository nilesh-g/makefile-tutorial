
CXX = g++
CXXFLAGS = -O0
LDFLAGS = 

app.out: product.o main.o
	$(CXX) -o $@ $(CXXFLAGS) $(LDFLAGS) $^

product.o: product.cpp product.h
	$(CXX) -c -o $@ $(CXXFLAGS) $<

main.o: main.cpp product.h
	$(CXX) -c -o $@ $(CXXFLAGS) $<

