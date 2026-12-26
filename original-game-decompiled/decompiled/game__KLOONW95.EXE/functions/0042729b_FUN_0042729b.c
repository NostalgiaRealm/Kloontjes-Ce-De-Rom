
/* ==== FUN_0042729b @ 0042729b ==== 
 * signature: short __stdcall FUN_0042729b(int param_1, int param_2, undefined4 param_3)
 * body: 0042729b-00427304
 */

short FUN_0042729b(int param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 0;
  FUN_00425ad5(param_1);
  iVar2 = FUN_004259cb(param_1,param_2);
  if ((*(int *)(iVar2 + 8) != -1) && ((*(ushort *)(iVar2 + 0xc) & 0x60) == 0)) {
    *(ushort *)(iVar2 + 0xc) = *(ushort *)(iVar2 + 0xc) & 0xff7f;
    sVar1 = FUN_004226d2(DAT_0052d130,0,param_2,param_3,param_1);
    if ((sVar1 == 0) && (DAT_00527684 != -1)) {
      DAT_00527684 = DAT_00527684 + 1;
    }
  }
  FUN_00425afb(param_1);
  return sVar1;
}


