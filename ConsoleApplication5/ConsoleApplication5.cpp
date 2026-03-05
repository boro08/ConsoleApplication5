#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

struct Movie {
    std::string title;           
    std::string director;        
    std::string genre;           
    double rating;               
    double price;                


std::vector<Movie> movies;

Movie findByTitle(const std::string& title) {
    for (const auto& movie : movies) {
        if (movie.title == title) {
            return movie;
        }
    }
    return {}; 
}

std::vector<Movie> findByGenre(const std::string& genre) {
    std::vector<Movie> foundMovies;
    for (const auto& movie : movies) {
        if (movie.genre == genre) {
            foundMovies.push_back(movie);
        }
    }
    return foundMovies;
}
std::vector<Movie> findByDirector(const std::string& director) {
    std::vector<Movie> foundMovies;
    for (const auto& movie : movies) {
        if (movie.director == director) {
            foundMovies.push_back(movie);
        }
    }
    return foundMovies;
}

Movie mostPopularInGenre(const std::string& genre) {
    Movie popularMovie{};
    double maxRating = -1.0;
    for (const auto& movie : movies) {
        if (movie.genre == genre && movie.rating > maxRating) {
            popularMovie = movie;
            maxRating = movie.rating;
        }
    }
    return popularMovie;
}

void showAllMovies() {
    for (const auto& movie : movies) {
        std::cout << "Название: " << movie.title << "\\n"
            << "Режиссёр: " << movie.director << "\\n"
            << "Жанр: " << movie.genre << "\\n"
            << "Рейтинг: " << movie.rating << "\\n"
            << "Цена: $" << movie.price << "\\n\\n";
    }
}

void addMovie(Movie m) {
    movies.push_back(m);
}
