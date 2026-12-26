
/* ==== FUN_10b0_0006 @ 10b0:0006 ==== 
 * signature: undefined __stdcall16far FUN_10b0_0006(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 10b0:0006-10b0:02fc
 */

void __stdcall16far FUN_10b0_0006(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *unaff_CS;
  long *plVar4;
  int iVar5;
  int iVar6;
  int local_6;
  
  bVar1 = true;
  local_6 = 0;
  DAT_1628_11cc = 0;
  DAT_1628_11d2 = 0;
  DAT_1628_11ec = (long *)0x0;
  DAT_1628_11ee = 0;
  if ((DAT_1628_11c8 != 0) && (DAT_1628_0f82 != DAT_1628_0d42)) {
    uVar3 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
    iVar2 = (int)DAT_1628_2b18;
    if ((((0x10 < *(int *)(iVar2 + 0x48)) || (*(char *)(*(int *)(iVar2 + 0x48) + -0x10c4) != '\0'))
        || ((DAT_1628_0f72 != 0 &&
            ((0x2f < param_1 || ((*(byte *)((int)DAT_1628_0f7e + 0x127) & 8) != 0)))))) ||
       (*(int *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x1c) + 10) == DAT_1628_0f9a)) {
      DAT_1628_287e = param_2;
      DAT_1628_2880 = param_3;
      DAT_1628_2882 = param_4;
      DAT_1628_2884 = param_5;
      if ((*(byte *)(iVar2 + 0x46) & 2) != 0) {
        DAT_1628_2884 = param_5 + (param_4 - param_2) / 2;
      }
      iVar2 = DAT_1628_2884 - param_3;
      unaff_CS = (undefined2 *)&DAT_1628_1148;
      local_6 = FUN_1148_0000();
      plVar4 = (long *)CONCAT22(DAT_1628_11ee,DAT_1628_11ec);
      if (local_6 == 0) goto LAB_10b0_027b;
      unaff_CS = (undefined2 *)0x1778;
      DAT_1628_11d2 = CREATEBITMAP((undefined2 *)&DAT_1628_1148,0,0,1,1,param_4 - param_2);
      plVar4 = (long *)CONCAT22(DAT_1628_11ee,DAT_1628_11ec);
      if (DAT_1628_11d2 == 0) goto LAB_10b0_027b;
      unaff_CS = (undefined2 *)0x1778;
      DAT_1628_11d4 = SELECTOBJECT(0x1778,DAT_1628_11d2);
      plVar4 = (long *)CONCAT22(DAT_1628_11ee,DAT_1628_11ec);
      if (DAT_1628_11d4 == 0) goto LAB_10b0_027b;
      unaff_CS = (undefined2 *)&DAT_1628_1148;
      plVar4 = FUN_1148_001f(0,0,0,DAT_1628_287e,DAT_1628_2880,DAT_1628_2882,DAT_1628_2884);
      DAT_1628_11ee = (undefined2)((ulong)plVar4 >> 0x10);
      DAT_1628_11ec = (long *)plVar4;
      if (plVar4 == (long *)0x0) {
        plVar4 = (long *)0x0;
        goto LAB_10b0_027b;
      }
      iVar6 = local_6;
      SETTEXTALIGN((undefined2 *)&DAT_1628_1148,0x18);
      iVar5 = local_6;
      PATBLT(0x1778,0x62,0xff,param_4 - param_2,iVar2,0,0);
      FUN_1098_0937();
      iVar2 = DAT_1628_0f82;
      uVar3 = SELECTOBJECT(0x1098,DAT_1628_2c16);
      DELETEOBJECT(0x1778,uVar3,iVar2,iVar5,iVar6);
      *(undefined2 *)((int)DAT_1628_0f7e + 0x44) = 0;
      FUN_1098_08c6();
      DAT_1628_11de = DAT_1628_0f82;
      DAT_1628_0f82 = local_6;
      *(undefined2 *)((int)DAT_1628_0f7e + 0xee) = 1;
      uVar3 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
      iVar2 = (int)DAT_1628_0f7e;
      *(undefined2 *)(iVar2 + 0xf2) = 0;
      *(undefined2 *)(iVar2 + 0xf4) = 0;
      uVar3 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
      iVar2 = (int)DAT_1628_0f7e;
      *(undefined2 *)(iVar2 + 0xf6) = 0;
      *(undefined2 *)(iVar2 + 0xf8) = 0;
      uVar3 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
      iVar2 = (int)DAT_1628_0f7e;
      *(undefined2 *)(iVar2 + 0xfa) = 0xffff;
      *(undefined2 *)(iVar2 + 0xfc) = 0xff;
      uVar3 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
      iVar2 = (int)DAT_1628_0f7e;
      *(undefined2 *)(iVar2 + 0xfe) = 0xffff;
      *(undefined2 *)(iVar2 + 0x100) = 0xff;
      uVar3 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
      SETTEXTCOLOR(0x1098,*(undefined2 *)((int)DAT_1628_0f7e + 0xf2),
                   *(undefined2 *)((int)DAT_1628_0f7e + 0xf4));
      uVar3 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
      SETBKCOLOR(0x1778,*(undefined2 *)((int)DAT_1628_0f7e + 0xfa),
                 *(undefined2 *)((int)DAT_1628_0f7e + 0xfc));
      unaff_CS = (undefined2 *)&DAT_1628_10a0;
      FUN_10a0_0000(param_2,param_3);
      DAT_1628_11ce = 1;
      DAT_1628_11ca = 1;
      DAT_1628_11cc = 1;
    }
  }
  plVar4 = (long *)CONCAT22(DAT_1628_11ee,DAT_1628_11ec);
  bVar1 = false;
LAB_10b0_027b:
  DAT_1628_11ee = (undefined2)((ulong)plVar4 >> 0x10);
  DAT_1628_11ec = (long *)plVar4;
  if (bVar1) {
    if (DAT_1628_11d4 != 0) {
      SELECTOBJECT(unaff_CS,DAT_1628_11d4);
      plVar4 = (long *)CONCAT22(DAT_1628_11ee,DAT_1628_11ec);
      DAT_1628_11d4 = 0;
      unaff_CS = (undefined2 *)0x1778;
    }
    DAT_1628_11ee = (undefined2)((ulong)plVar4 >> 0x10);
    DAT_1628_11ec = (long *)plVar4;
    if (DAT_1628_11d2 != 0) {
      DELETEOBJECT(unaff_CS);
      plVar4 = (long *)CONCAT22(DAT_1628_11ee,DAT_1628_11ec);
      DAT_1628_11d2 = 0;
      unaff_CS = (undefined2 *)0x1778;
    }
    DAT_1628_11ee = (undefined2)((ulong)plVar4 >> 0x10);
    DAT_1628_11ec = (long *)plVar4;
    if (local_6 != 0) {
      DELETEDC(unaff_CS);
      plVar4 = (long *)CONCAT22(DAT_1628_11ee,DAT_1628_11ec);
    }
    DAT_1628_11ee = (undefined2)((ulong)plVar4 >> 0x10);
    DAT_1628_11ec = (long *)plVar4;
    if (plVar4 == (long *)0x0) {
      plVar4 = (long *)0x0;
    }
    else {
      FUN_1140_0996(plVar4);
      plVar4 = (long *)0x0;
    }
  }
  DAT_1628_11ee = (undefined2)((ulong)plVar4 >> 0x10);
  DAT_1628_11ec = (long *)plVar4;
  return;
}


