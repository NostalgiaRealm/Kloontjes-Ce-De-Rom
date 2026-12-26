
/* ==== FUN_004a4338 @ 004a4338 ==== 
 * signature: uint __stdcall FUN_004a4338(int param_1, int param_2, uint * param_3)
 * body: 004a4338-004a441f
 */

uint FUN_004a4338(int param_1,int param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined8 local_14;
  undefined4 local_c;
  
  uVar3 = 0;
  if (param_2 == 10) {
    FUN_004a4308('\x01' - (param_3 == (uint *)0x0));
  }
  else if (((DAT_0052e600 == 0) || (param_2 == 0x21)) || (param_2 == 0x15)) {
    iVar2 = FUN_004a4165(param_1);
    if (iVar2 == -1) {
      uVar3 = FUN_004a3d60(param_2,param_3);
    }
    else if ((iVar2 == 0) || (iVar2 == -4)) {
      if (param_2 == 0x15) {
        uVar3 = FUN_004a3d60(0x15,param_3);
      }
      else {
        if (param_2 == 0x21) {
          bVar1 = FUN_004a36cf(param_3);
        }
        else if (param_2 == 3) {
          DAT_0053180e = param_3;
          if (*(char *)(DAT_0052e60a + 0x5f12) != '\0') {
            *(uint **)(**(int **)(DAT_0052e60a + 0x5f00) + 0x52) = param_3;
          }
          local_14 = FUN_004352ed();
          local_c = (undefined4)local_14;
          bVar1 = FUN_004a36cf((undefined4 *)&local_14);
        }
        else {
          if (param_2 != 0xd) {
            return 0;
          }
          bVar1 = FUN_004a30d7((short)param_3);
        }
        uVar3 = (uint)bVar1;
      }
    }
  }
  return uVar3;
}


