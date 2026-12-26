
/* ==== FUN_1338_0856 @ 1338:0856 ==== 
 * signature: int __stdcall16far FUN_1338_0856(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 * param_4)
 * body: 1338:0856-1338:089e;1338:08a0-1338:099c;1338:099e-1338:09fa;1338:09fc-1338:0a22;1338:0a24-1338:0a80;1338:0a82-1338:0ab7
 */

int __stdcall16far
FUN_1338_0856(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 unaff_SS;
  bool bVar4;
  uint *puVar5;
  undefined2 uVar6;
  uint *puVar7;
  int local_34;
  int local_32;
  int local_28 [6];
  undefined4 local_1c;
  undefined2 local_18 [4];
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  puVar7 = (uint *)&UINT_1628_1628;
  local_4 = 1;
  uVar2 = *(undefined2 *)&DAT_1628_0d42;
  uVar6 = 0;
  (*(code *)*(undefined2 *)0xba)();
  *(int *)0xd5a = *(int *)0xd5a + 1;
  puVar5 = (uint *)((ulong)param_4 >> 0x10);
  if (*(int *)0xd5a == 1) {
    *(undefined2 *)*(undefined4 *)&DAT_1628_2b64 = 0;
    FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,(undefined4 *)0x2b6c));
    unaff_CS = 0x1368;
    FUN_1368_020a((undefined2 *)param_4,puVar5);
    *(undefined2 *)&DAT_1628_2c08 = 1;
  }
  else {
    *(undefined2 *)&DAT_1628_2c08 = *(undefined2 *)0x2736;
  }
  if (*(int *)0xd3e == 0) {
    bVar4 = *(int *)&DAT_1628_2bf2 != 3;
    uVar3 = unaff_CS;
    if (bVar4) {
      uVar3 = 0x1778;
      STARTPAGE(unaff_CS,*(undefined2 *)&DAT_1628_0d42,uVar6,uVar2,puVar7);
    }
    if (*(int *)0xd5a < 2) {
      *(undefined4 *)0x2ab0 = 0;
      uVar2 = GETDEVICECAPS(uVar3,8);
      *(undefined2 *)0x2ab4 = uVar2;
      uVar3 = 0x1778;
      uVar2 = GETDEVICECAPS(0x1778,10);
      *(undefined2 *)0x2ab6 = uVar2;
    }
    else {
      *(undefined4 *)0x2ab0 = 0;
      *(undefined4 *)0x2ab4 = 0;
    }
  }
  else {
    iVar1 = ESCAPE(unaff_CS,0x2ab0,unaff_SS,0,0,0,3);
    if (iVar1 < 1) {
      *(undefined2 *)0x2ab4 = 0;
      *(undefined2 *)0x2ab0 = 0;
      *(undefined2 *)0x2ab6 = 0;
      *(undefined2 *)0x2ab2 = 0;
      *(undefined2 *)*(undefined4 *)&DAT_1628_2b64 = 0xeffb;
      *(undefined2 *)&DAT_1628_2738 = 1;
    }
    if ((*(int *)((char *)s_windows_1628_0d8e + 8) == 0) || (*(int *)0xd5a != 1)) {
      if ((*(int *)0xd5a == 1) && ((*(int *)&DAT_1628_2aac != 0 || (*(int *)&DAT_1628_2aae != 0))))
      {
        local_1c = 0x10001;
        FUN_1010_05d2((undefined2 *)CONCAT22(unaff_SS,local_18),
                      (undefined2 *)CONCAT22(unaff_SS,(undefined4 *)&DAT_1628_2b1c));
        iVar1 = ESCAPE((char *)s_iTime_1628_100d + 3,local_28,unaff_SS,&local_1c,unaff_SS,0xc,0x18);
        if (iVar1 != 0) {
          *(uint *)0x2736 = (uint)(local_28[0] != 0);
        }
      }
    }
    else {
      bVar4 = true;
      local_10 = 1;
      local_e = 0;
      local_c = 0;
      local_6 = GETDEVICECAPS(0x1778,10);
      local_8 = GETDEVICECAPS(0x1778,8);
      do {
        DPTOLP(0x1778,2,0x2ab0,unaff_SS);
        iVar1 = ESCAPE(0x1778,&local_34,unaff_SS,&local_10,unaff_SS,0xc,0x18);
        if ((iVar1 == 0) || ((local_34 != 0 && ((!bVar4 || (local_32 == 0)))))) goto LAB_1338_09f0;
        bVar4 = false;
        iVar1 = ESCAPE();
      } while (-1 < iVar1);
      *(undefined2 *)0x2ab4 = 0;
      *(undefined2 *)0x2ab0 = 0;
      *(undefined2 *)0x2ab6 = 0;
      *(undefined2 *)0x2ab2 = 0;
      *(undefined2 *)*(undefined4 *)&DAT_1628_2b64 = 0xeffb;
      *(undefined2 *)&DAT_1628_2738 = 1;
    }
LAB_1338_09f0:
    uVar3 = 0x1778;
    bVar4 = *(int *)&DAT_1628_2738 == 0;
  }
  iVar1 = ISRECTEMPTY(uVar3,0x2ab0);
  if (iVar1 == 0) {
    DPTOLP(0x1778,2,0x2ab0,unaff_SS);
    *(uint *)0x2c0e = (uint)(*(int *)0x2ab4 - *(int *)0x2ab0 < *(int *)0x2ab6 - *(int *)0x2ab2);
    iVar1 = local_4;
  }
  else {
    iVar1 = 0;
  }
  if (param_1 != (undefined2 *)0x0) {
    FUN_1080_0d80(param_1,(undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0x2ab0));
  }
  if ((iVar1 != 0) && (bVar4)) {
    FUN_1368_020a((undefined2 *)param_4,puVar5);
  }
  return iVar1;
}


