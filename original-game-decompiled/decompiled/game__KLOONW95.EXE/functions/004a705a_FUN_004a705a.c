
/* ==== FUN_004a705a @ 004a705a ==== 
 * signature: undefined1 __stdcall FUN_004a705a(uint * param_1)
 * body: 004a705a-004a7157
 */

undefined1 FUN_004a705a(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  short *psVar5;
  undefined1 uVar6;
  bool bVar7;
  undefined4 in_stack_00000018;
  code *in_stack_0000001c;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  uVar6 = 0;
  local_10 = FUN_004e6f9e((int *)param_1);
  FUN_005038de(param_1);
  local_8 = 1;
  if (0 < local_10) {
    do {
      iVar2 = FUN_004e6fb7((int *)param_1,local_8);
      uVar1 = FUN_004e7558((int *)param_1,iVar2);
      if ((short)uVar1 < 0x80) {
        bVar7 = (*(uint *)(&stack0x00000008 + ((short)(uVar1 & 0xffe7) >> 3)) &
                1 << ((byte)uVar1 & 0x1f)) != 0;
      }
      else {
        bVar7 = false;
      }
      if (bVar7) {
        uVar3 = FUN_004e787a((int *)param_1,iVar2);
        if (0 < (int)uVar3) {
          FUN_004e78ab((int *)param_1,iVar2,&local_14);
          if (0 < (int)uVar3) {
            iVar2 = 0;
            do {
              if (*(short *)(local_14 + iVar2 + 2) != 0) {
                uVar4 = (*in_stack_0000001c)(*(undefined4 *)(local_14 + iVar2),in_stack_00000018);
                psVar5 = (short *)(local_14 + iVar2);
                if ((*psVar5 != (short)uVar4) ||
                   (local_c._2_2_ = (short)((uint)uVar4 >> 0x10), psVar5[1] != local_c._2_2_)) {
                  *(undefined4 *)psVar5 = uVar4;
                  DAT_00534aa0 = 1;
                }
                uVar6 = 1;
                local_c = uVar4;
              }
              iVar2 = iVar2 + 8;
              uVar3 = uVar3 - 1;
            } while (uVar3 != 0);
          }
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 <= local_10);
  }
  FUN_00503904(param_1);
  return uVar6;
}


