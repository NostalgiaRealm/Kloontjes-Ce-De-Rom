
/* ==== FUN_1001a330 @ 1001a330 ==== 
 * signature: undefined __cdecl FUN_1001a330(int param_1, int param_2, double param_3, double param_4, double param_5, double param_6, double param_7, double param_8, double param_9, double param_10)
 * body: 1001a330-1001a3b1
 */

void __cdecl
FUN_1001a330(int param_1,int param_2,double param_3,double param_4,double param_5,double param_6,
            double param_7,double param_8,double param_9,double param_10)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(float *)(param_2 + 0x74) = (float)param_3;
    *(float *)(param_2 + 0x78) = (float)param_4;
    *(float *)(param_2 + 0x7c) = (float)param_5;
    *(float *)(param_2 + 0x80) = (float)param_6;
    *(float *)(param_2 + 0x84) = (float)param_7;
    *(float *)(param_2 + 0x88) = (float)param_8;
    *(float *)(param_2 + 0x8c) = (float)param_9;
    *(float *)(param_2 + 0x90) = (float)param_10;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 4;
  }
  return;
}


