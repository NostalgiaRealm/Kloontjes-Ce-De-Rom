
/* ==== FUN_1338_0374 @ 1338:0374 ==== 
 * signature: int * __stdcall16far FUN_1338_0374(undefined2 param_1, undefined2 param_2, int * param_3, int * param_4)
 * body: 1338:0374-1338:0496;1338:0498-1338:0516;1338:0518-1338:05b2;1338:05b4-1338:05fa;1338:05fc-1338:0742
 */

int * __stdcall16far FUN_1338_0374(undefined2 param_1,undefined2 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined1 local_148 [256];
  undefined1 local_48 [40];
  undefined2 local_20;
  undefined2 local_1e;
  uint *local_1c;
  undefined4 local_1a;
  undefined4 local_16;
  undefined2 local_12;
  undefined4 local_10;
  long local_c;
  int local_8;
  undefined4 local_6;
  
  local_c = 0;
  local_10 = 0x800001;
  *(undefined2 *)0x2736 = 1;
  *(undefined2 *)0xd5a = 0;
  local_8 = 0;
  *(undefined2 *)&DAT_1628_2c4c = 0;
  if (param_4 == (int *)0x0) goto LAB_1338_06be;
  *(undefined2 *)*(undefined4 *)&DAT_1628_2b64 = 0;
  iVar2 = FUN_1338_0248((undefined2 *)CONCAT22(unaff_SS,&local_12),param_4);
  uVar6 = unaff_CS;
  if (iVar2 == 0) {
    unaff_CS = 0x12b0;
    FUN_12b0_15ce(param_4);
    uVar6 = unaff_CS;
    if (*(int *)*(undefined4 *)&DAT_1628_2b64 != 0) goto LAB_1338_06be;
  }
  local_6 = *(undefined4 *)param_4;
  uVar8 = *(undefined2 *)((int)local_6 + 0x56);
  *(undefined2 *)&DAT_1628_273c = uVar8;
  unaff_CS = 0x1778;
  local_c = GLOBALLOCK(uVar6,uVar8);
  uVar6 = (undefined2)((ulong)local_c >> 0x10);
  iVar2 = (int)local_c;
  if (local_c == 0) goto LAB_1338_06be;
  if (*(int *)(iVar2 + 10) == 0) goto LAB_1338_06be;
  local_8 = *(int *)(iVar2 + 10);
  *(undefined2 *)(iVar2 + 10) = 0;
  if (param_3 == (int *)0x0) {
    unaff_CS = 0x1138;
    param_3 = FUN_1138_03fc(0xb2);
    if (param_3 == (int *)0x0) goto LAB_1338_06be;
    *(undefined1 *)((int *)param_3 + 0x58) = 1;
  }
  else {
    *(undefined1 *)((int *)param_3 + 0x58) = 0;
  }
  piVar4 = (int *)param_3;
  for (iVar2 = 2; iVar2 != 0; iVar2 = iVar2 + -1) {
    piVar1 = piVar4;
    piVar4 = piVar4 + 1;
    *piVar1 = 0;
  }
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_16));
  *(int *)&DAT_1628_0d42 = local_8;
  *(int *)&DAT_1628_0f86 = local_8;
  *(int *)&DAT_1628_0f82 = local_8;
  *(undefined2 *)&DAT_1628_0d4e = 0;
  uVar3 = GETDEVICECAPS((char *)s_iTime_1628_100d + 3,0x18);
  *(uint *)&DAT_1628_2c0a = uVar3;
  if (uVar3 < 3) {
    FUN_1368_035a((undefined4 *)(int *)param_3,param_3._2_2_);
  }
  else {
    FUN_10f0_0cc4((undefined4 *)(int *)param_3,param_3._2_2_);
  }
  *(byte *)*(undefined4 *)&DAT_1628_0f7e = *(byte *)*(undefined4 *)&DAT_1628_0f7e | 8;
  FUN_1608_6fbe((int)local_16,(uint *)((ulong)local_16 >> 0x10));
  *(undefined4 *)((int *)param_3 + 8) = *(undefined4 *)((int)local_6 + 8);
  *(undefined4 *)((int *)param_3 + 10) = *(undefined4 *)((int)local_6 + 0xc);
  FUN_1138_0600((undefined4 *)((int *)param_3 + 8),param_3._2_2_,*(ulong **)((int *)param_3 + 0xe));
  iVar2 = ESCAPE(0x1138,local_48,unaff_SS,0,0,0x14);
  if (iVar2 == 0) {
    *(undefined2 *)&DAT_1628_0d3c = 0;
  }
  else {
    iVar2 = LSTRCMPI(0x1778,0xd57e,(uint *)&UINT_1628_1620,local_48);
    *(uint *)&DAT_1628_0d3c = (uint)(iVar2 == 0);
  }
  *(undefined2 *)&DAT_1628_0d36 = 0;
  if ((*(uint *)&DAT_1628_2c0a < 3) && (*(int *)&DAT_1628_0d3c == 0)) {
    *(undefined2 *)&DAT_1628_0d34 = 1;
  }
  else {
    *(undefined2 *)&DAT_1628_0d34 = 0;
  }
  if (((*(uint *)&DAT_1628_2c0a < 3) || (0xff < *(uint *)&DAT_1628_2c0a)) ||
     (*(int *)&DAT_1628_0d3c != 0)) {
    *(undefined2 *)&DAT_1628_0d38 = 0;
  }
  else {
    *(undefined2 *)&DAT_1628_0d38 = 1;
  }
  if (*(int *)0xd3a == 0) {
LAB_1338_0582:
    *(undefined2 *)0xd3e = 0;
  }
  else {
    uVar3 = GETDEVICECAPS(0x1778,0x26);
    if ((uVar3 & 2) == 0) goto LAB_1338_0582;
    *(undefined2 *)0xd3e = 1;
  }
  if (*(int *)0xd3e == 0) {
    *(undefined2 *)0xf42 = 1;
  }
  if ((*(int *)&DAT_1628_2bf2 == 3) || (*(int *)0xd3e != 0)) {
    uVar6 = *(undefined2 *)&DAT_1628_0d42;
    uVar8 = (undefined2)*(undefined4 *)0xba;
    ESCAPE(0x1778,0,0,uVar8,(int)((ulong)*(undefined4 *)0xba >> 0x10),0x90000);
  }
  else {
    uVar6 = *(undefined2 *)&DAT_1628_0d42;
    uVar8 = 0x5b1;
    SETABORTPROC(0x1778,*(undefined4 *)0xba);
  }
  uVar5 = (undefined2)((ulong)local_6 >> 0x10);
  iVar2 = (int)local_6;
  if (*(long *)(iVar2 + 0x46) == 0) {
    uVar6 = *(undefined2 *)&DAT_1628_2be8;
    unaff_CS = 0x1778;
    iVar2 = CREATEDIALOG(0x1778,(int)*(undefined4 *)0xb6,(int)((ulong)*(undefined4 *)0xb6 >> 0x10),0
                         ,0xd589,(uint *)&UINT_1628_1620);
    *(int *)&DAT_1628_2c4c = iVar2;
    if (iVar2 == 0) goto LAB_1338_06be;
    uVar7 = CONCAT22(uVar6,iVar2);
    SHOWWINDOW(0x1778,1);
    INVALIDATERECT(0x1778,1,0,0,*(undefined2 *)&DAT_1628_2c4c);
    UPDATEWINDOW(0x1778,*(undefined2 *)&DAT_1628_2c4c,uVar7);
    uVar8 = *(undefined2 *)&DAT_1628_2bf6;
    ENABLEWINDOW(0x1778,0);
  }
  else {
    if ((*(long *)(iVar2 + 0x46) == 0) || ((*(byte *)&DAT_1628_0061 & 2) != 0)) {
      uVar7 = CONCAT22(*(undefined2 *)(iVar2 + 0x48),*(undefined2 *)(iVar2 + 0x46));
    }
    else {
      uVar8 = 0x1778;
      uVar7 = (*(code *)*(undefined2 *)&DAT_1628_2a68)
                        (0x1778,*(undefined2 *)&DAT_1628_2be8,*(undefined4 *)(iVar2 + 0x46),uVar6);
    }
    *(undefined2 *)0xd4a = (int)uVar7;
    *(undefined2 *)0xd4c = (int)((ulong)uVar7 >> 0x10);
  }
  if ((*(int *)&DAT_1628_2bf2 == 3) || (*(int *)0xd3e != 0)) {
    uVar6 = *(undefined2 *)&DAT_1628_0d42;
    iVar2 = ESCAPE(0x1778,0,0,0xd4e1,*(undefined2 *)&DAT_1628_1e24,*(byte *)0xd4e0 + 1,10);
  }
  else {
    local_20 = 10;
    local_1e = 0xd4e1;
    local_1c = (uint *)&UINT_1628_1620;
    local_1a = 0;
    uVar6 = *(undefined2 *)&DAT_1628_0d42;
    iVar2 = STARTDOC(0x1778,&local_20,unaff_SS);
  }
  unaff_CS = 0x1778;
  if (-1 < iVar2) {
    unaff_CS = 0x1778;
    iVar2 = CREATECOMPATIBLEDC(0x1778,*(undefined2 *)&DAT_1628_0d42,uVar6,uVar8);
    *(int *)&DAT_1628_0d44 = iVar2;
    if (iVar2 != 0) {
      local_10 = 0;
    }
  }
LAB_1338_06be:
  uVar6 = unaff_CS;
  if (local_c != 0) {
    uVar6 = 0x1778;
    GLOBALUNLOCK(unaff_CS,*(undefined2 *)&DAT_1628_273c);
  }
  *(int *)*(undefined4 *)&DAT_1628_2b64 = local_10._2_2_;
  if (local_10._2_2_ == 0x80) {
    param_3._0_2_ = (int *)0x0;
    uVar8 = uVar6;
    if (local_8 != 0) {
      uVar8 = 0x1778;
      DELETEDC(uVar6,local_8);
    }
    FUN_1338_0346();
    if ((int)local_10 != 0) {
      LOADSTRING(uVar8,0x100,local_148,unaff_SS,0x403);
      MESSAGEBOX(0x1778,0x30,0,0,local_148,unaff_SS);
    }
    *(undefined2 *)&DAT_1628_2738 = 1;
  }
  else {
    *(undefined2 *)&DAT_1628_2738 = 0;
  }
  return (int *)param_3;
}


