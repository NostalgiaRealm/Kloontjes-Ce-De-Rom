
/* ==== FUN_00426e1e @ 00426e1e ==== 
 * signature: short __stdcall FUN_00426e1e(int param_1, int param_2, int param_3)
 * body: 00426e1e-00426e9a
 */

short FUN_00426e1e(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  sVar1 = 0;
  FUN_00425ad5(param_2);
  iVar2 = FUN_004259cb(param_2,param_3);
  if (*(int *)(iVar2 + 8) != -1) {
    if ((*(byte *)(iVar2 + 0xc) & 0x20) == 0) {
      uVar3 = FUN_00422694(DAT_0052d130,param_1);
      sVar1 = (short)uVar3;
      if ((sVar1 == 0) && (DAT_00527684 != -1)) {
        DAT_00527684 = DAT_00527684 + -1;
      }
    }
    else {
      sVar1 = FUN_00426f07(param_2,param_3,iVar2,'\x01');
      *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) & 0xdf;
      DAT_00527684 = -1;
    }
  }
  FUN_00425afb(param_2);
  return sVar1;
}


