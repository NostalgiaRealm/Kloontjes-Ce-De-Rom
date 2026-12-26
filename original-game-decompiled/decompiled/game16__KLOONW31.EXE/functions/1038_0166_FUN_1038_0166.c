
/* ==== FUN_1038_0166 @ 1038:0166 ==== 
 * signature: uint __stdcall16far FUN_1038_0166(int param_1, int param_2, int param_3)
 * body: 1038:0166-1038:01b8;1038:01ba-1038:026a
 */

uint __stdcall16far FUN_1038_0166(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined2 local_e;
  uint local_c;
  uint local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar6 = 0;
  if (param_3 != 0 || param_2 != 0) {
    puVar1 = (undefined4 *)*(undefined4 *)0xbce2;
    local_8 = *(undefined2 *)((int)(undefined4 *)puVar1 + 2);
    uVar3 = (int)*puVar1 + param_2 * 0x16;
    if (param_1 < 0x1a) {
      uVar6 = *(uint *)((int)*(undefined4 *)*(undefined4 *)(uVar3 + 8) + param_1 * 2 + 0x2c);
      uVar4 = param_1 * 2;
    }
    else {
      uVar6 = 0xffff;
      uVar4 = uVar3;
    }
    if (-1 < (int)uVar6) {
LAB_1038_020d:
      uVar7 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(uVar3 + 4) >> 0x10);
      iVar5 = (int)*(undefined4 *)*(undefined4 *)(uVar3 + 4) + uVar6 * 0xe;
      local_6 = CONCAT22(uVar7,iVar5 + 0x14);
      uVar2 = *(undefined4 *)
               (*(int *)(iVar5 + 0x1c) * 0xc + (int)*(undefined4 *)*(undefined4 *)(uVar3 + 8) + 0x60
               );
      uVar6 = FUN_15f8_8fb0((undefined2 *)CONCAT22(unaff_SS,&local_e),
                            CONCAT22((int)uVar2,*(undefined2 *)(iVar5 + 0x1e)),
                            CONCAT22((int)DAT_1628_0902,(int)((ulong)uVar2 >> 0x10)));
      return uVar6;
    }
    iVar5 = *(int *)((int)*(undefined4 *)*(undefined4 *)(uVar3 + 8) + 0x2c);
    uVar6 = uVar4;
    if (-1 < iVar5) {
      iVar5 = (int)*puVar1 + iVar5 * 0x16;
      uVar3 = iVar5 + 0x16;
      uVar2 = *(undefined4 *)*(undefined4 *)(iVar5 + 0x1e);
      uVar6 = *(uint *)(param_1 * 2 + (int)uVar2 + 0x2c);
      local_c = uVar6;
      local_a = uVar3;
      if (-1 < (int)uVar6) goto LAB_1038_020d;
    }
  }
  return uVar6 & 0xff00;
}


