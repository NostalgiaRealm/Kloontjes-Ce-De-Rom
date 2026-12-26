
/* ==== FUN_15d8_0ec8 @ 15d8:0ec8 ==== 
 * signature: int __cdecl16far FUN_15d8_0ec8(void)
 * body: 15d8:0ec8-15d8:0eec;15d8:0eee-15d8:0f74;15d8:0f76-15d8:111e
 */

int __cdecl16far FUN_15d8_0ec8(void)

{
  ulong uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  long *plVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined4 local_126 [2];
  undefined1 local_11e [276];
  int local_a;
  int local_8;
  undefined2 local_4;
  
  local_a = 0;
  if (DAT_1628_25c2 == (long *)0x0) {
    puVar7 = (undefined2 *)0x1178;
    DAT_1628_25c2 = (long *)FUN_1178_0e00(2,0xae0);
  }
  else {
    puVar7 = (undefined2 *)&DAT_1628_1120;
    FUN_1120_0bea(0xae0,(undefined2 *)DAT_1628_25c2);
  }
  *(undefined2 *)((long *)DAT_1628_25c2 + 1) = 0;
  FUN_15d8_0d02((undefined4 *)CONCAT22(unaff_SS,local_126));
  FUN_15d8_11fa();
  local_4 = 1;
  uVar3 = 0x8001;
  uVar2 = SETERRORMODE(puVar7,0x8001);
  uVar8 = CONCAT22(uVar3,unaff_SS);
  uVar3 = LOADLIBRARY(0x1778,(char)local_11e);
  *(undefined2 *)((int)(long *)DAT_1628_25c2 + 0x9a6) = uVar3;
  SETERRORMODE(0x1778,uVar2,uVar8);
  uVar3 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  if (*(uint *)((int)(long *)DAT_1628_25c2 + 0x9a6) < 0x21) {
    *(undefined2 *)((int)(long *)DAT_1628_25c2 + 0x9a6) = 0;
  }
  else {
    FUN_15d8_134c();
    (*DAT_1628_262e)(0x78,DAT_1628_2be8);
    FUN_1608_d6f2(1);
    uVar8 = (*DAT_1628_25c6)(8);
    uVar1 = (ulong)DAT_1628_25c2 >> 0x10;
    plVar5 = (long *)DAT_1628_25c2;
    *(int *)DAT_1628_25c2 = (int)uVar8;
    *(undefined2 *)((int)plVar5 + 2) = (int)((ulong)uVar8 >> 0x10);
    uVar3 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
    if (*DAT_1628_25c2 != 0) {
      uVar2 = (undefined1)*DAT_1628_25c2;
      uVar9 = (undefined2)((ulong)*DAT_1628_25c2 >> 0x10);
      uVar3 = 1;
      (*DAT_1628_25d2)();
      FUN_15d8_0cda(local_126,unaff_SS,DAT_1628_25c2);
      uVar3 = (*DAT_1628_25ce)((uint *)&UINT_1628_1608,*DAT_1628_25c2,uVar3,uVar2,uVar9);
      uVar6 = 0;
      *(undefined2 *)((long *)DAT_1628_25c2 + 1) = uVar3;
      uVar3 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
      plVar5 = (long *)DAT_1628_25c2;
      if ((int)plVar5[1] != 0) {
        local_8 = 0;
        do {
          *(uint *)((int)plVar5 + local_8 + 6) = uVar6;
          *(undefined2 *)((int)plVar5 + local_8 + 8) = 0;
          *(undefined2 *)((int)plVar5 + local_8 + 10) = 0;
          *(undefined2 *)((int)plVar5 + local_8 + 0xe) = 0;
          *(undefined2 *)((int)plVar5 + local_8 + 0xc) = 0;
          *(undefined2 *)((int)plVar5 + local_8 + 0x38) = 0;
          *(undefined2 *)((int)plVar5 + local_8 + 0x36) = 0;
          *(undefined2 *)((int)plVar5 + local_8 + 0x108) = 0;
          *(undefined2 *)((int)plVar5 + local_8 + 0x106) = 0;
          *(undefined2 *)((int)plVar5 + local_8 + 0x10c) = 0;
          *(undefined2 *)((int)plVar5 + local_8 + 0x10a) = 0;
          local_4 = uVar3;
          (*DAT_1628_260e)((uint *)&UINT_1628_1608,0xff00ff00,uVar6,(char)*DAT_1628_25c2,
                           (int)((ulong)*DAT_1628_25c2 >> 0x10));
          local_8 = local_8 + 0x114;
          uVar6 = uVar6 + 1;
          uVar3 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
          plVar5 = (long *)DAT_1628_25c2;
        } while (uVar6 < *(uint *)(plVar5 + 1));
      }
      goto LAB_15d8_1067;
    }
    if (*(int *)((int)(long *)DAT_1628_25c2 + 0x9a6) != 0) {
      FREELIBRARY(8,*(undefined2 *)((int)(long *)DAT_1628_25c2 + 0x9a6));
      *(undefined2 *)((int)(long *)DAT_1628_25c2 + 0x9a6) = 0;
    }
    FUN_15d8_11fa();
  }
  *(undefined2 *)((long *)DAT_1628_25c2 + 1) = 0;
  FUN_15d8_0cda(local_126,unaff_SS,DAT_1628_25c2);
LAB_15d8_1067:
  *(undefined2 *)((long *)DAT_1628_25c2 + 0x2b5) = 0xffff;
  *(undefined2 *)((long *)DAT_1628_25c2 + 0x26a) = 0;
  *(undefined2 *)((int)(long *)DAT_1628_25c2 + 0x9aa) = 0;
  uVar3 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  if (((int)((long *)DAT_1628_25c2)[0x26e] != 0) &&
     (uVar6 = 0, (int)((long *)DAT_1628_25c2)[1] != 0)) {
    do {
      iVar4 = FUN_15d8_1954(uVar6,0);
      if (iVar4 == 0) goto LAB_15d8_110d;
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)((long *)DAT_1628_25c2 + 1));
  }
  uVar8 = MAKEPROCINSTANCE();
  uVar3 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  plVar5 = (long *)DAT_1628_25c2;
  *(undefined2 *)((int)plVar5 + 0x9ae) = (int)uVar8;
  *(int *)(plVar5 + 0x26c) = (int)((ulong)uVar8 >> 0x10);
  if (*(long *)((int)(long *)DAT_1628_25c2 + 0x9ae) != 0) {
    uVar8 = MAKEPROCINSTANCE(0x1778,DAT_1628_2be8,0x6a2);
    uVar3 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
    plVar5 = (long *)DAT_1628_25c2;
    *(int *)(plVar5 + 0x26d) = (int)uVar8;
    *(undefined2 *)((int)plVar5 + 0x9b6) = (int)((ulong)uVar8 >> 0x10);
    if (((long *)DAT_1628_25c2)[0x26d] != 0) {
      local_a = 1;
    }
  }
LAB_15d8_110d:
  if (local_a == 0) {
    FUN_15d8_1120();
  }
  return local_a;
}


