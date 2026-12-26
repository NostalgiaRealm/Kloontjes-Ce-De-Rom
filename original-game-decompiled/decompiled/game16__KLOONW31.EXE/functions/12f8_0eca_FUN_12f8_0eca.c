
/* ==== FUN_12f8_0eca @ 12f8:0eca ==== 
 * signature: undefined __stdcall16far FUN_12f8_0eca(int param_1, undefined4 * param_2)
 * body: 12f8:0eca-12f8:0f04;12f8:0f06-12f8:0f70;12f8:0f72-12f8:0f8e;12f8:0f90-12f8:0fc8;12f8:0fca-12f8:0fde
 */

void __stdcall16far FUN_12f8_0eca(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  int local_6;
  
  if (param_2 != (undefined4 *)0x0) {
    uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar2 = (int)*param_2;
    iVar1 = *(int *)(iVar2 + 0x18);
    iVar2 = *(int *)(iVar2 + 0x1a);
    if (((iVar1 == 3) && (iVar2 == 0)) && (param_1 < 1)) {
      local_6 = 0;
    }
    else {
      if (param_1 < *(int *)((int)*param_2 + 0x14)) {
        param_1 = *(int *)((int)*param_2 + 0x14);
      }
      local_6 = param_1;
      if (*(int *)((int)*param_2 + 0x16) < param_1) {
        local_6 = *(int *)((int)*param_2 + 0x16);
      }
    }
    *(int *)((int)*param_2 + 0x12) = local_6;
    if (((iVar2 == 0 && iVar1 == 0) || ((iVar1 == 1 && (iVar2 == 0)))) ||
       ((iVar1 == 2 && (iVar2 == 0)))) {
LAB_12f8_0f63:
      SENDMESSAGE(unaff_CS,0,0,local_6);
      return;
    }
    if ((iVar1 == 0x10) && (iVar2 == 0)) {
      SETSCROLLPOS(unaff_CS,1,local_6,2);
      return;
    }
    if ((iVar1 == 3) && (iVar2 == 0)) {
      if (0 < local_6) {
        local_6 = local_6 + -1;
        goto LAB_12f8_0f63;
      }
    }
    else {
      FUN_12f8_0b9e(0x81,(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10));
    }
  }
  return;
}


