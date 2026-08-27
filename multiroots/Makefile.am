# -*-makefile-*-

noinst_LTLIBRARIES = libgslmultiroots.la 

pkginclude_HEADERS = gsl_multiroots.h

noinst_HEADERS = enorm.c dogleg.c

if GSL_BLAS_ILP64
GSL_CBLAS_LINK = @GSL_BLAS_ILP64_LIBS@
else
GSL_CBLAS_LINK = ../cblas/libgslcblas.la
endif
AM_CPPFLAGS = -I$(top_srcdir)

libgslmultiroots_la_SOURCES = fdjac.c fsolver.c fdfsolver.c convergence.c  newton.c gnewton.c dnewton.c broyden.c hybrid.c hybridj.c

check_PROGRAMS = test

TESTS = $(check_PROGRAMS)

test_SOURCES = test.c test_funcs.c test_funcs.h
test_LDADD = libgslmultiroots.la ../linalg/libgsllinalg.la ../blas/libgslblas.la $(GSL_CBLAS_LINK) ../permutation/libgslpermutation.la ../matrix/libgslmatrix.la ../vector/libgslvector.la ../block/libgslblock.la ../complex/libgslcomplex.la ../ieee-utils/libgslieeeutils.la  ../err/libgslerr.la ../test/libgsltest.la ../sys/libgslsys.la ../utils/libutils.la

