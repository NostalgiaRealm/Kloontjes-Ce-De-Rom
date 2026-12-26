
/* ==== FUN_10b0_082c @ 10b0:082c ==== 
 * signature: ulong * __stdcall16far FUN_10b0_082c(int param_1, long param_2)
 * body: 10b0:082c-10b0:0886;10b0:0888-10b0:09ff
 */

ulong * __stdcall16far FUN_10b0_082c(int param_1,long param_2)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint extraout_DX;
  ulong *puVar8;
  undefined2 unaff_SS;
  ulong *puVar9;
  undefined2 local_110;
  uint local_10;
  uint *local_e;
  uint local_8;
  ulong local_6;
  
  *(undefined2 *)*(undefined4 *)&DAT_1628_2b30 = 0;
  if (((*(long *)&DAT_1628_2812 != 0) && (param_1 == *(int *)0x2816)) &&
     (param_2 == *(long *)0x2818)) {
    plVar4 = (long *)*(undefined4 *)&DAT_1628_2812;
    local_8 = (uint)((ulong)plVar4 >> 0x10);
    if ((*plVar4 != 0xffff) && (*plVar4 != 0)) {
      puVar9 = (ulong *)((ulong)plVar4 & 0xffff);
      goto LAB_10b0_09f9;
    }
  }
  if (param_2 == 0x5041434b) {
    puVar9 = (ulong *)0xffff;
    local_8 = 0xffff;
  }
  else {
    uVar7 = 0;
    puVar8 = (ulong *)0x0;
    local_8 = 0;
    uVar2 = *(undefined4 *)&DAT_1628_0fce;
    if (((int)uVar2 != 0) || (*(int *)((int)(undefined4 *)&DAT_1628_0fce + 2) != 0)) {
      do {
        puVar9 = (ulong *)FUN_1208_01c0(param_1,param_2);
        local_8 = (uint)((ulong)puVar9 >> 0x10);
        puVar8 = (ulong *)puVar9;
        uVar7 = local_8 | (uint)puVar8;
        if (uVar7 != 0) {
          *(long *)0x2818 = param_2;
          *(int *)0x2816 = param_1;
          *(uint *)&DAT_1628_2812 = (uint)puVar8;
          *(uint *)((int)(undefined4 *)&DAT_1628_2812 + 2) = local_8;
          break;
        }
        lVar3 = *(long *)*(undefined4 *)&DAT_1628_0fce;
        *(long *)&DAT_1628_0fce = lVar3;
      } while (lVar3 != 0);
    }
    *(undefined4 *)&DAT_1628_0fce = uVar2;
    if (local_8 == 0 && puVar8 == (ulong *)0x0) {
      local_6 = 0;
      if ((param_2 == 0x49434f4e) && (local_10 = FUN_15c0_7ab6(param_1), local_10 != 0)) {
        _local_e = (uint *)CONCAT22(unaff_SS,&local_10);
        local_6 = 2;
      }
      if (((param_2 == 0x53545220) && (param_1 == -0x3ee0)) && (*(int *)&DAT_1628_2bf2 == 0xa03)) {
        GETMODULEHANDLE();
        bVar5 = LOADSTRING();
        local_110 = CONCAT11(local_110._1_1_,bVar5);
        cVar1 = *(char *)((int)&local_110 + (uint)bVar5);
        while (cVar1 == ' ') {
          bVar5 = (char)local_110 - 1;
          local_110._1_1_ = (undefined1)(local_110 >> 8);
          local_110 = CONCAT11(local_110._1_1_,bVar5);
          cVar1 = *(char *)((int)&local_110 + (uint)bVar5);
        }
        uVar7 = extraout_DX;
        if ((char)local_110 != '\0') {
          _local_e = (uint *)CONCAT22(unaff_SS,&local_110);
          uVar7 = 0;
          local_6 = (ulong)(int)((local_110 & 0xff) + 2);
        }
      }
      if (((local_6 != 0) &&
          (puVar8 = (ulong *)FUN_10d8_0daa(), local_8 = uVar7, uVar7 != 0 || puVar8 != (ulong *)0x0)
          ) && (uVar6 = FUN_10c0_00f4(local_6,puVar8,uVar7), (char)uVar6 != '\0')) {
        FUN_1088_050a(local_6,(undefined2 *)(undefined2 *)*puVar8,(uint)(*puVar8 >> 0x10),
                      (uint *)_local_e,(uint)((ulong)_local_e >> 0x10));
      }
    }
    if ((local_8 == 0 && puVar8 == (ulong *)0x0) && (*(int *)*(undefined4 *)&DAT_1628_2b30 == 0)) {
      *(int *)*(undefined4 *)&DAT_1628_2b30 = -0xc0;
    }
    puVar9 = (ulong *)ZEXT24(puVar8);
  }
LAB_10b0_09f9:
  return (ulong *)CONCAT22(local_8,(ulong *)puVar9);
}


