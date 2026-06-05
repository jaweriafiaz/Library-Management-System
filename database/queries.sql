-- View all books
SELECT * FROM books;

-- View all members
SELECT * FROM members;

-- View all issued books
SELECT * FROM issue_books;

-- Search book by id
SELECT * FROM books WHERE book_id = ?;

-- Delete book
DELETE FROM books WHERE book_id = ?;