
/* ==== FUN_15e8_3860 @ 15e8:3860 ==== 
 * signature: int __stdcall16far FUN_15e8_3860(int param_1, undefined2 param_2, int * param_3, uint * param_4, int * param_5)
 * body: 15e8:3860-15e8:38a0;15e8:38a2-15e8:38d0
 */

int __stdcall16far
FUN_15e8_3860(int param_1,undefined2 param_2,int *param_3,uint *param_4,int *param_5)

{
  int iVar1;
  
  iVar1 = FUN_15e8_33a8(CONCAT22(param_2,param_1),param_4,param_3,0,0,0,0,0x13,0x13,param_5);
  if (iVar1 == -3) {
    *(undefined2 *)(param_1 + 0x14) = 0xac80;
    *(undefined2 *)(param_1 + 0x16) = (uint *)&UINT_1628_1620;
  }
  else if (iVar1 == -5) {
    FUN_15e8_3ba2(param_1,param_2,(int)*(undefined4 *)param_3,
                  (int)((ulong)*(undefined4 *)param_3 >> 0x10));
    *(undefined2 *)(param_1 + 0x14) = 0xaca8;
    *(undefined2 *)(param_1 + 0x16) = (uint *)&UINT_1628_1620;
    iVar1 = -3;
  }
  return iVar1;
}


