double matrix3x3_inverse(double *arg1, double *arg2)
{
    double m00 = arg1[0];
    double m01 = arg1[1];
    double m02 = arg1[2];
    double m10 = arg1[3];
    double m11 = arg1[4];
    double m12 = arg1[5];
    double m20 = arg1[6];
    double m21 = arg1[7];
    double m22 = arg1[8];

    double c00 = m11 * m22 - m12 * m21;
    double c01 = m12 * m20 - m10 * m22;
    double c02 = m10 * m21 - m11 * m20;
    double c10 = m02 * m21 - m01 * m22;
    double c11 = m00 * m22 - m02 * m20;
    double c12 = m01 * m20 - m00 * m21;
    double c20 = m01 * m12 - m02 * m11;
    double c21 = m02 * m10 - m00 * m12;
    double c22 = m00 * m11 - m01 * m10;

    double det = m00 * c00 + m01 * c01 + m02 * c02;

    if (det < 1.3171597343593939e-314) {
        puts("Matrix is singular, cannot invert");
        return 0;
    }

    double inv_det = 1.0 / det;

    *(double *)((char *)arg2 + 0x00) = c00 * inv_det;
    *(double *)((char *)arg2 + 0x08) = c10 * inv_det;
    *(double *)((char *)arg2 + 0x10) = c20 * inv_det;
    *(double *)((char *)arg2 + 0x18) = c01 * inv_det;
    *(double *)((char *)arg2 + 0x20) = c11 * inv_det;
    *(double *)((char *)arg2 + 0x28) = c21 * inv_det;
    *(double *)((char *)arg2 + 0x30) = c02 * inv_det;
    *(double *)((char *)arg2 + 0x38) = c12 * inv_det;
    *(double *)((char *)arg2 + 0x40) = c22 * inv_det;

    return det;
}
