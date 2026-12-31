# Appendix — Error Handling

Reliable systems code treats failure as part of normal operation.

## Three common conventions

- Many C library functions return a sentinel value and set errno when an error occurs.
- POSIX thread functions commonly return an error number directly; they do not necessarily set errno.
- getaddrinfo returns its own error code, which should be translated with gai_strerror.

## A practical pattern

1. Check the documented return value.
2. Preserve information needed to report the failure.
3. Release resources already acquired.
4. Retry only when the API and error code make retry appropriate.
5. Do not silently convert an error into success.

## Important distinctions

- A short read is not necessarily an error.
- A zero-length read on a stream commonly indicates end-of-file or orderly peer shutdown.
- EINTR means a call was interrupted; whether to retry depends on the API and application state.
- Partial writes require advancing the buffer pointer and continuing with the remaining bytes.
- A failed operation may still leave resources that the caller must release.

The examples in Chapters 8, 10, and 11 demonstrate several of these conventions.
