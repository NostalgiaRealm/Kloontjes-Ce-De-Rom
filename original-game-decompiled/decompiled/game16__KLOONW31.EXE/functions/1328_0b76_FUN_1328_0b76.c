
/* ==== FUN_1328_0b76 @ 1328:0b76 ==== 
 * signature: undefined2 __stdcall16far FUN_1328_0b76(int * param_1)
 * body: 1328:0b76-1328:0b92;1328:0b94-1328:0bea;1328:0bec-1328:0cb8
 */

undefined2 __stdcall16far FUN_1328_0b76(int *param_1)

{
  long *plVar1;
  long *plVar2;
  byte bVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar9;
  long local_5a;
  ulong local_54 [11];
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  int local_e;
  int local_c;
  ulong local_6;
  
  bVar3 = *DAT_1628_0f7e;
  if ((bVar3 & 4) == 0) {
    uVar4 = DAT_1628_0da2;
    if (DAT_1628_0f82 == DAT_1628_0d42) {
      uVar4 = DAT_1628_0d44;
    }
  }
  else {
    uVar4 = *(undefined2 *)((byte *)DAT_1628_0f7e + 8);
  }
  local_6 = CONCAT22(uVar4,(uint)bVar3) & 0xffff0004;
  *(undefined2 *)((int)*(undefined4 *)param_1 + 0x36) = uVar4;
  iVar5 = *(int *)((int)*(undefined4 *)param_1 + 0x38);
  bVar9 = iVar5 == 0;
  if (bVar9) {
    iVar5 = FUN_1328_03aa((undefined4 *)CONCAT22(unaff_SS,&local_e),bVar3 & 4,uVar4,param_1);
  }
  else {
    *(undefined2 *)((byte *)DAT_1628_0f7e + 8) = uVar4;
    DAT_1628_0f82 = *(int *)((byte *)DAT_1628_0f7e + 8);
    unaff_CS = 0x1060;
    uVar4 = FUN_1060_0864(iVar5,DAT_1628_0f82);
    *(undefined2 *)((int)*(undefined4 *)param_1 + 0x3a) = uVar4;
  }
  if ((iVar5 != 0) && (*(int *)((int)*(undefined4 *)param_1 + 0x3a) != 0)) {
    if ((bVar9) && (DAT_1628_0c32 != 0)) {
      plVar7 = (long *)*param_1;
      iVar5 = ((int *)param_1)[1];
      plVar8 = &local_5a;
      for (iVar6 = 0x13; iVar6 != 0; iVar6 = iVar6 + -1) {
        plVar2 = plVar8;
        plVar8 = plVar8 + 1;
        plVar1 = plVar7;
        plVar7 = plVar7 + 1;
        *plVar2 = *plVar1;
      }
      local_22 = 0;
      local_20 = 0;
      local_26 = 0;
      local_24 = 0;
      SETVIEWPORTORG(unaff_CS,-local_e,-local_c);
      FUN_1128_094e((ulong *)0x0,0,0,(ulong *)CONCAT22(unaff_SS,local_54),
                    (ulong *)CONCAT22(unaff_SS,local_54),*(ulong **)param_1,
                    (long *)CONCAT22(unaff_SS,&local_5a));
      SETVIEWPORTORG((undefined2 *)&DAT_1628_1128,0,0);
    }
    return 1;
  }
  *(undefined2 *)((byte *)DAT_1628_0f7e + 8) = *(undefined2 *)((int)*(undefined4 *)param_1 + 0x34);
  DAT_1628_0f82 = *(undefined2 *)((byte *)DAT_1628_0f7e + 8);
  return 0;
}


