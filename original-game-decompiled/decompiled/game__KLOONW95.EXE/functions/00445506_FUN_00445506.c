
/* ==== FUN_00445506 @ 00445506 ==== 
 * signature: int __stdcall FUN_00445506(short * param_1, int param_2, undefined4 * param_3)
 * body: 00445506-00445559
 */

int FUN_00445506(short *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_40 [56];
  int local_8;
  
  iVar1 = FUN_0044aae6(param_1,(int)local_40);
  if (iVar1 == 0) {
    FUN_00446500(&local_8);
    if ((param_2 < 1) || (local_8 < param_2)) {
      iVar1 = -0x7ffbf828;
    }
    else {
      param_3[1] = param_2;
      *param_3 = *(undefined4 *)param_1;
    }
    FUN_0044abc6((int)local_40);
  }
  return iVar1;
}


