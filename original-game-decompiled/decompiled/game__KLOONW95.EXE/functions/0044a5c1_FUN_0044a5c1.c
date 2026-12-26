
/* ==== FUN_0044a5c1 @ 0044a5c1 ==== 
 * signature: int __stdcall FUN_0044a5c1(short * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044a5c1-0044a61c
 */

int FUN_0044a5c1(short *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_4c [56];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = FUN_0044aae6(param_1,(int)local_4c);
  if (iVar1 == 0) {
    uVar2 = FUN_00416183((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
    local_14 = param_2;
    local_10 = param_3;
    local_c = 1;
    iVar1 = FUN_00417704(uVar2,0x25,&local_14,0);
    FUN_0044abc6((int)local_4c);
  }
  return iVar1;
}


