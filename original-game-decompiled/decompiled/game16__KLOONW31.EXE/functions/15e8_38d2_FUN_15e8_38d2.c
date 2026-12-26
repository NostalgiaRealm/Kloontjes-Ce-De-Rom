
/* ==== FUN_15e8_38d2 @ 15e8:38d2 ==== 
 * signature: int __stdcall16far FUN_15e8_38d2(undefined4 param_1, int * param_2, int * param_3, uint * param_4, uint * param_5, int * param_6, uint param_7, uint param_8)
 * body: 15e8:38d2-15e8:391c;15e8:391e-15e8:394c;15e8:394e-15e8:3998;15e8:399a-15e8:39db
 */

int __stdcall16far
FUN_15e8_38d2(undefined4 param_1,int *param_2,int *param_3,uint *param_4,uint *param_5,int *param_6,
             uint param_7,uint param_8)

{
  int iVar1;
  
  iVar1 = FUN_15e8_33a8(param_1,param_5,param_3,0x906,(uint *)&UINT_1628_1620,0x8c8,
                        (uint *)&UINT_1628_1620,0x101,param_8,param_6);
  if (iVar1 == 0) {
    iVar1 = FUN_15e8_33a8(param_1,param_4,param_2,0x980,(uint *)&UINT_1628_1620,0x944,
                          (uint *)&UINT_1628_1620,0,param_7,
                          (int *)CONCAT22((int)((ulong)param_6 >> 0x10),(int *)param_6 + param_8));
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 == -3) {
      *(undefined2 *)((int)param_1 + 0x14) = 0xad0e;
      *(undefined2 *)((int)param_1 + 0x16) = (uint *)&UINT_1628_1620;
    }
    else if (iVar1 == -5) {
      FUN_15e8_3ba2((int)param_1,param_1._2_2_,(int)*(undefined4 *)param_2,
                    (int)((ulong)*(undefined4 *)param_2 >> 0x10));
      *(undefined2 *)((int)param_1 + 0x14) = 0xad31;
      *(undefined2 *)((int)param_1 + 0x16) = (uint *)&UINT_1628_1620;
      iVar1 = -3;
    }
    FUN_15e8_3ba2((int)param_1,param_1._2_2_,(int)*(undefined4 *)param_3,
                  (int)((ulong)*(undefined4 *)param_3 >> 0x10));
  }
  else if (iVar1 == -3) {
    *(undefined2 *)((int)param_1 + 0x14) = 0xaccc;
    *(undefined2 *)((int)param_1 + 0x16) = (uint *)&UINT_1628_1620;
  }
  else if (iVar1 == -5) {
    FUN_15e8_3ba2((int)param_1,param_1._2_2_,(int)*(undefined4 *)param_3,
                  (int)((ulong)*(undefined4 *)param_3 >> 0x10));
    *(undefined2 *)((int)param_1 + 0x14) = 0xacef;
    *(undefined2 *)((int)param_1 + 0x16) = (uint *)&UINT_1628_1620;
    iVar1 = -3;
  }
  return iVar1;
}


