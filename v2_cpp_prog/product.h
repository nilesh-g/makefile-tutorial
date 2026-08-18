#ifndef PRODUCT_H
#define PRODUCT_H

class Product {
private:
    char title[20];
    double price;

public:
    // Constructors
    Product();
    Product(const char* title, double price);

    // Getters
    const char* getTitle() const;
    double getPrice() const;

    // Setters
    void setTitle(const char* title);
    void setPrice(double price);

    // Member functions
    virtual void accept();
    virtual void display() const;

	// Destructor
	virtual ~Product();
};

#endif

