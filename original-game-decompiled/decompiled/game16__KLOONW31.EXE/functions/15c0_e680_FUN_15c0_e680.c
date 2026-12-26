
/* ==== FUN_15c0_e680 @ 15c0:e680 ==== 
 * signature: undefined1 __stdcall16far FUN_15c0_e680(long param_1, undefined4 param_2, int * param_3, int * param_4)
 * body: 15c0:e680-15c0:e702
 */

undefined1 __stdcall16far FUN_15c0_e680(long param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int in_DX;
  
  iVar1 = FUN_1010_01b6(param_2);
  if (in_DX != 0 || iVar1 != 0) {
    FUN_11e0_02c0(CONCAT22((uint)param_2 | param_2._2_2_ >> 0xf,param_2._2_2_),param_4);
    if ((*(char *)(iVar1 + 0xe) == '\x02') &&
       (uVar2 = FUN_15c0_e3c8(param_2,iVar1,in_DX,param_3,param_4), (char)uVar2 == '\0')) {
      return 0;
    }
    iVar3 = FUN_1050_0082(1,iVar1,in_DX);
    if (iVar3 != 0) {
      FUN_15c0_e4f0(param_1,iVar1,in_DX,param_2,param_3,param_4);
    }
  }
  return 1;
}


