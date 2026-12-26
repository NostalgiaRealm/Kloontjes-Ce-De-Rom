
/* ==== FUN_00488a3d @ 00488a3d ==== 
 * signature: undefined __stdcall FUN_00488a3d(void)
 * body: 00488a3d-00488b43
 */

void FUN_00488a3d(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_20 [6];
  undefined2 local_1a;
  undefined4 local_18;
  undefined2 local_14;
  int local_12;
  int local_c;
  undefined4 *local_8;
  
  if ((short)DAT_00534982 < 2) {
    FUN_004816f0(0x2f);
  }
  else {
    piVar5 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
    local_c = *piVar5;
    local_8 = (undefined4 *)piVar5[1];
    if ((local_c == 8) && (0x2a < (int)local_8)) {
      puVar3 = FUN_004722e5(DAT_00534996,(ushort)local_8,'\0',(ushort *)0x0);
      if (puVar3 == (ushort *)0x0) {
        FUN_004816f0(0x2f);
        return;
      }
      local_c = *(int *)puVar3;
      local_8 = *(undefined4 **)(puVar3 + 2);
    }
    puVar2 = local_8;
    if ((local_c == 3) || (local_c == -6)) {
      iVar4 = *DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a;
      local_c = *(int *)(iVar4 + 8);
      iVar4 = *(int *)(iVar4 + 0xc);
      local_12 = iVar4;
      if (local_c == 4) {
        if (iVar4 != 0) {
          local_12 = 1;
        }
      }
      else if (local_c != 3) {
        local_8 = (undefined4 *)iVar4;
        FUN_004816f0(0xc);
        return;
      }
      local_18 = 0xb5;
      local_1a = 8;
      local_14 = 3;
      puVar1 = (undefined4 *)*local_8;
      local_8 = (undefined4 *)iVar4;
      (*(code *)*puVar1)(2,local_20,0xff42,puVar2);
      FUN_00482f0c((int *)0x0);
    }
    else {
      FUN_004816f0(0x2f);
    }
  }
  return;
}


