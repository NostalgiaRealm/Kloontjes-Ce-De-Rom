
/* ==== FUN_00449652 @ 00449652 ==== 
 * signature: int __stdcall FUN_00449652(short * param_1, int param_2, int param_3)
 * body: 00449652-004496ae
 */

int FUN_00449652(short *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 local_40 [60];
  
  iVar1 = FUN_0044aae6(param_1,(int)local_40);
  if (iVar1 == 0) {
    if ((param_2 < 1) || (32000 < param_2)) {
      iVar1 = -0x7ffbf828;
    }
    else {
      uVar2 = FUN_00416183((short)*(undefined4 *)(param_1 + 2),(short)param_2);
      iVar1 = FUN_00449585(uVar2,param_3,0x8000);
    }
  }
  FUN_0044abc6((int)local_40);
  return iVar1;
}


