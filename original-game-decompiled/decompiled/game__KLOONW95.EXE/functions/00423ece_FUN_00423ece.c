
/* ==== FUN_00423ece @ 00423ece ==== 
 * signature: undefined __stdcall FUN_00423ece(int param_1, int param_2, int param_3)
 * body: 00423ece-00423fd0
 */

void FUN_00423ece(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int extraout_EAX;
  undefined4 local_28;
  int local_24;
  undefined1 local_20 [20];
  undefined4 local_c;
  int *local_8;
  
  uVar1 = FUN_00426a0b(param_1,param_2);
  DAT_00527670 = (uint *)FUN_00502f4f(uVar1,3);
  if (DAT_00527670 != (uint *)0x0) {
    FUN_005038de(DAT_00527670);
    iVar2 = FUN_004a8793(*(int *)(param_3 + 0x10),1,0,&DAT_00527668);
    if (((iVar2 == 0) && (iVar2 = FUN_0042839b(&DAT_00527674,&DAT_0052766c), iVar2 == 0)) &&
       (iVar2 = FUN_00423dba(param_1,param_2,&local_28,&local_8,&local_c), iVar2 == 0)) {
      if (local_24 == 2) {
        DAT_0052766c = (uint *)0x0;
        FUN_00422c20(param_1,param_2,local_8,local_20,DAT_00527668,*DAT_00527670);
      }
      else {
        FUN_00422a8e(local_8,(int)&local_28,local_c,DAT_00527668,DAT_00527674);
        if (extraout_EAX == 0) {
          *DAT_0052766c = *DAT_00527670;
          DAT_0052766c[1] = 0;
          DAT_0052766c[2] = uVar1;
        }
      }
    }
  }
  return;
}


