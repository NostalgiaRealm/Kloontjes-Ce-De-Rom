
/* ==== FUN_004492eb @ 004492eb ==== 
 * signature: int __stdcall FUN_004492eb(short * param_1, undefined2 param_2, int * param_3)
 * body: 004492eb-0044934b
 */

int FUN_004492eb(short *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_40 [56];
  undefined4 local_8;
  
  iVar1 = FUN_0044aae6(param_1,(int)local_40);
  if (iVar1 == 0) {
    uVar2 = FUN_00416183((short)*(undefined4 *)(param_1 + 2),param_2);
    uVar2 = FUN_004168e4(uVar2);
    local_8._2_2_ = (short)((uint)uVar2 >> 0x10);
    if (local_8._2_2_ == 0) {
      iVar1 = -0x7ffbf43b;
      *param_3 = 0;
    }
    else {
      *param_3 = (int)local_8._2_2_;
    }
    local_8 = uVar2;
    FUN_0044abc6((int)local_40);
  }
  return iVar1;
}


