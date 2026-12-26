
/* ==== FUN_15c8_a05c @ 15c8:a05c ==== 
 * signature: uint __stdcall16far FUN_15c8_a05c(undefined2 param_1, undefined4 param_2, int param_3)
 * body: 15c8:a05c-15c8:a0fa;15c8:a0fc-15c8:a18a;15c8:a18c-15c8:a19b
 */

uint __stdcall16far FUN_15c8_a05c(undefined2 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int *in_AX;
  int iVar2;
  uint uVar3;
  undefined3 extraout_var;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  int local_16;
  undefined4 local_12;
  int *local_c;
  ulong local_a;
  undefined4 local_6;
  
  local_c = (int *)0x1;
  uVar6 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
  local_16 = (int)*(undefined4 *)*DAT_1628_2592;
  if (0 < *(int *)(local_16 + 8)) {
    iVar5 = 0x18;
    do {
      local_12 = ZEXT24(local_c);
      iVar2 = *(int *)(*(int *)(iVar5 + local_16 + 8) * 0x168 + *DAT_1628_0bea + 4);
      uVar4 = ((int *)DAT_1628_0bea)[1];
joined_r0x15c8a0a7:
      uVar3 = uVar4;
      if (iVar2 != 0) {
        local_12 = CONCAT22(iVar2,(undefined2)local_12);
        in_AX = (int *)FUN_1010_0052(CONCAT22(iVar2,(undefined2)local_12));
        local_6 = (int *)CONCAT22(uVar3,in_AX);
        uVar4 = uVar3 | (uint)in_AX;
        if (uVar4 == 0) break;
        iVar2 = FUN_1010_0052(local_12);
        iVar2 = *(int *)(iVar2 + 10);
        if ((in_AX[6] & 0x114U) == 0) {
          if (in_AX[1] == 0 && *local_6 == 0) {
            local_a = 0;
          }
          else {
            local_a = (ulong)(*(byte *)((int)**(undefined4 **)local_6 + 0xc) & 0xc);
          }
          if ((long)param_3 == local_a) {
            if ((char)in_AX[7] == '\n') {
              uVar3 = FUN_13d0_0000((int)in_AX,uVar3);
              if ((char)uVar3 == '\0') goto joined_r0x15c8a0a7;
            }
            else if ((*(byte *)((int)in_AX + 0xd) & 8) == 0) {
              FUN_1390_0176(local_12);
              goto joined_r0x15c8a0a7;
            }
            uVar7 = FUN_1170_00b4(0x10,local_12);
            uVar4 = (uint)((ulong)uVar7 >> 0x10);
            cVar1 = FUN_1060_07fa(param_1,(uint)param_2,(int)((ulong)param_2 >> 0x10));
            if (cVar1 != '\0') {
              return (uint)CONCAT31(extraout_var,1);
            }
          }
        }
        goto joined_r0x15c8a0a7;
      }
      iVar5 = iVar5 + 0x18;
      in_AX = (int *)((int)local_c + 1);
      uVar6 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      local_16 = (int)*(undefined4 *)*DAT_1628_2592;
      local_c = in_AX;
    } while ((int)in_AX <= *(int *)(local_16 + 8));
  }
  return (uint)in_AX & 0xff00;
}


