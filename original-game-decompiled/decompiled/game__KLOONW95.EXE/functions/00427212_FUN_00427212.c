
/* ==== FUN_00427212 @ 00427212 ==== 
 * signature: uint __stdcall FUN_00427212(uint param_1, int param_2)
 * body: 00427212-00427266
 */

uint FUN_00427212(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 extraout_var;
  
  uVar1 = FUN_00426e9b(param_1,param_2);
  if ((short)uVar1 == 0) {
    FUN_00425ad5(param_1);
    iVar2 = FUN_004259cb(param_1,param_2);
    if ((*(int *)(iVar2 + 8) != -1) && ((*(byte *)(iVar2 + 0xc) & 0x40) != 0)) {
      FUN_00502f6f((undefined4 *)(iVar2 + 0x10));
      *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) & 0xbf;
    }
  }
  FUN_00425afb(param_1);
  return CONCAT22(extraout_var,(short)uVar1);
}


