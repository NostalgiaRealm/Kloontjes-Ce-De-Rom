
/* ==== FUN_0045cff7 @ 0045cff7 ==== 
 * signature: uint __stdcall FUN_0045cff7(undefined4 * param_1)
 * body: 0045cff7-0045d0cf
 */

uint FUN_0045cff7(undefined4 *param_1)

{
  char cVar1;
  uint *in_EAX;
  undefined3 extraout_var;
  int iVar2;
  short sVar3;
  uint *local_14;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  sVar3 = 0;
  local_8 = (uint *)0x0;
  if (param_1 != (undefined4 *)0x0) {
    cVar1 = FUN_0042620e((int)param_1);
    in_EAX = (uint *)CONCAT31(extraout_var,cVar1);
    if (cVar1 != '\0') {
      FUN_00426c8c((int)param_1,&local_c);
      if (local_c == (uint *)0x0) {
        local_8 = FUN_0045a603(param_1,0x400);
        DAT_0052e600 = 0;
        local_c = (uint *)0x0;
        if (local_8 != (uint *)0x0) {
          local_c = (uint *)FUN_00426caa((int)param_1,5,local_8);
        }
      }
      else {
        local_8 = local_c;
      }
      in_EAX = local_c;
      sVar3 = 0;
      if ((local_8 != (uint *)0x0) &&
         ((in_EAX = (uint *)*local_8, (short)*in_EAX < 0x54 || ((short)in_EAX[0x14] == 0)))) {
        iVar2 = FUN_00426cc7((int)param_1);
        in_EAX = (uint *)FUN_004df52b(iVar2,&local_10);
        sVar3 = (short)in_EAX;
        if (sVar3 != 0) goto LAB_0045d0c4;
        in_EAX = (uint *)FUN_004df55a(iVar2,&local_14);
        sVar3 = (short)in_EAX;
        if (sVar3 != 0) goto LAB_0045d0c4;
        in_EAX = local_14;
        if (local_14 < local_10) {
          sVar3 = 0x1f6;
        }
      }
      if (sVar3 == 0) {
        FUN_00502f6f(&local_8);
        in_EAX = (uint *)FUN_00426caa((int)param_1,6,0);
      }
    }
  }
LAB_0045d0c4:
  return CONCAT22((short)((uint)in_EAX >> 0x10),sVar3);
}


