noinst_LTLIBRARIES = libgslwavelet.la 

pkginclude_HEADERS = gsl_wavelet.h gsl_wavelet2d.h

if GSL_BLAS_ILP64
GSL_CBLAS_LINK = @GSL_BLAS_ILP64_LIBS@
else
GSL_CBLAS_LINK = ../cblas/libgslcblas.la
endif
AM_CPPFLAGS = -I$(top_srcdir)

libgslwavelet_la_SOURCES = dwt.c wavelet.c bspline.c daubechies.c haar.c

check_PROGRAMS = test

TESTS = $(check_PROGRAMS)

test_LDADD = libgslwavelet.la ../matrix/libgslmatrix.la ../vector/libgslvector.la ../blas/libgslblas.la $(GSL_CBLAS_LINK) ../block/libgslblock.la ../ieee-utils/libgslieeeutils.la  ../err/libgslerr.la ../test/libgsltest.la ../sys/libgslsys.la ../utils/libutils.la

test_SOURCES = test.c


