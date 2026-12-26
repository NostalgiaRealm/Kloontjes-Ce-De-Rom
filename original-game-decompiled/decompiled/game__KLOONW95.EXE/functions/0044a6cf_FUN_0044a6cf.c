
/* ==== FUN_0044a6cf @ 0044a6cf ==== 
 * signature: int __stdcall FUN_0044a6cf(short * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044a6cf-0044a71f
 */

int FUN_0044a6cf(short *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_48 [56];
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = FUN_0044aae6(param_1,(int)local_48);
  if (iVar1 == 0) {
    uVar2 = FUN_00416183((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
    local_10 = param_2;
    local_c = param_3;
    FUN_00431ea1(uVar2,0x33,(int)&local_10);
    FUN_0044abc6((int)local_48);
  }
  return iVar1;
}


