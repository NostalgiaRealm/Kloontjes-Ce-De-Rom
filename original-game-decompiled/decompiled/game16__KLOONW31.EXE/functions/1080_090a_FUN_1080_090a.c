
/* ==== FUN_1080_090a @ 1080:090a ==== 
 * signature: undefined __stdcall16far FUN_1080_090a(long * param_1)
 * body: 1080:090a-1080:0ada
 */

void __stdcall16far FUN_1080_090a(long *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  uint *puVar8;
  
  puVar8 = (uint *)&UINT_1628_1628;
  if (param_1 != (long *)0x0) {
    iVar5 = (int)((ulong)param_1 >> 0x10);
    iVar1 = (int)*param_1;
    uVar2 = *(undefined2 *)((int)(long *)param_1 + 2);
    if (*(long *)(iVar1 + 0x2a) != 0) {
      unaff_CS = 0x1130;
      FUN_1130_0c8e((long *)(long *)*(undefined4 *)(iVar1 + 0x2a),
                    (int)((ulong)*(undefined4 *)(iVar1 + 0x2a) >> 0x10));
    }
    if (*(int *)(iVar1 + 0x3a) != 0) {
      unaff_CS = 0x1060;
      iVar3 = FUN_1060_0864(*(int *)(iVar1 + 0x3a),*(int *)(iVar1 + 0x36));
      *(undefined2 *)(iVar1 + 0x3a) = 0;
      if ((iVar3 != 0) && (*(int *)(iVar1 + 0x38) != iVar3)) {
        unaff_CS = 0x1060;
        FUN_1060_0864(iVar3,*(int *)(iVar1 + 0x36));
      }
    }
    uVar6 = unaff_CS;
    if (*(int *)(iVar1 + 0x38) != 0) {
      uVar6 = 0x1778;
      DELETEOBJECT(unaff_CS,*(undefined2 *)(iVar1 + 0x38),puVar8);
      *(undefined2 *)(iVar1 + 0x38) = 0;
    }
    if ((((((*(byte *)(iVar1 + 0x32) & 0x20) != 0) && (*(int *)(iVar1 + 0x34) != 0)) &&
         (*(int *)(iVar1 + 0x34) != *(int *)&DAT_1628_0f82)) &&
        ((*(int *)(iVar1 + 0x34) != *(int *)&DAT_1628_0da2 &&
         (*(int *)(iVar1 + 0x34) != *(int *)&DAT_1628_0d44)))) &&
       (*(int *)((int)**(undefined4 **)*(undefined4 *)&DAT_1628_2a10 + 0x3a) !=
        *(int *)(iVar1 + 0x34))) {
      if (*(int *)(iVar1 + 0x34) == *(int *)&DAT_1628_0e0a) {
        *(undefined4 *)(iVar1 + 0x40) = 0;
        uVar7 = *(undefined2 *)&DAT_1628_0e0a;
        uVar4 = SELECTOBJECT(uVar6,*(undefined2 *)&DAT_1628_0e0c);
        uVar6 = 0x1778;
        DELETEOBJECT(0x1778,uVar4,uVar7);
        *(undefined2 *)&DAT_1628_0e0a = 0;
        *(undefined2 *)&DAT_1628_0e0c = 0;
      }
      DELETEDC(uVar6,*(undefined2 *)(iVar1 + 0x34));
      *(undefined2 *)(iVar1 + 0x34) = 0;
    }
    if (*(long *)(iVar1 + 0x40) != 0) {
      FUN_1130_0c8e((long *)(long *)*(undefined4 *)(iVar1 + 0x40),
                    (int)((ulong)*(undefined4 *)(iVar1 + 0x40) >> 0x10));
      *(undefined4 *)(iVar1 + 0x40) = 0;
      if ((*(byte *)(iVar1 + 0x33) & 4) == 0) {
        *(undefined2 *)(iVar1 + 0x46) = 0;
        *(undefined2 *)(iVar1 + 0x44) = 0;
      }
      *(uint *)(iVar1 + 0x32) = *(uint *)(iVar1 + 0x32) & 0xf8df;
      *(undefined2 *)(iVar1 + 0x3e) = 0;
      *(undefined2 *)(iVar1 + 0x3c) = 0;
    }
    if (((*(int *)(iVar1 + 0x36) != 0) && (*(int *)(iVar1 + 0x36) != *(int *)&DAT_1628_0f82)) &&
       ((*(int *)(iVar1 + 0x36) != *(int *)&DAT_1628_0da2 &&
        ((*(int *)(iVar1 + 0x36) != *(int *)&DAT_1628_0d44 &&
         (*(int *)((int)**(undefined4 **)*(undefined4 *)&DAT_1628_2a10 + 0x3a) !=
          *(int *)(iVar1 + 0x36))))))) {
      FUN_10f8_0820(*(int *)(iVar1 + 0x36),(byte *)(byte *)*(undefined4 *)&DAT_1628_0f7e,
                    (int)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10));
      DELETEDC((undefined4 *)&DAT_1628_10f8,*(undefined2 *)(iVar1 + 0x36));
      *(undefined2 *)(iVar1 + 0x36) = 0;
    }
    *(undefined4 *)(iVar1 + 0x44) = 0;
    FUN_1130_0c8e((long *)param_1,iVar5);
  }
  return;
}


