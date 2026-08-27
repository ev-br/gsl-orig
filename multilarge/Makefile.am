noinst_LTLIBRARIES = libgslmultilarge.la 

pkginclude_HEADERS = gsl_multilarge.h

libgslmultilarge_la_SOURCES = multilarge.c normal.c tsqr.c

if GSL_BLAS_ILP64
GSL_CBLAS_LINK = @GSL_BLAS_ILP64_LIBS@
else
GSL_CBLAS_LINK = ../cblas/libgslcblas.la
endif
AM_CPPFLAGS = -I$(top_srcdir)

check_PROGRAMS = test

TESTS = $(check_PROGRAMS)

test_SOURCES = test.c
test_LDADD = libgslmultilarge.la ../test/libgsltest.la ../multifit/libgslmultifit.la ../eigen/libgsleigen.la ../linalg/libgsllinalg.la ../blas/libgslblas.la $(GSL_CBLAS_LINK) ../permutation/libgslpermutation.la ../matrix/libgslmatrix.la ../vector/libgslvector.la ../block/libgslblock.la  ../sys/libgslsys.la ../utils/libutils.la ../rng/libgslrng.la ../ieee-utils/libgslieeeutils.la ../err/libgslerr.la ../complex/libgslcomplex.la ../min/libgslmin.la
