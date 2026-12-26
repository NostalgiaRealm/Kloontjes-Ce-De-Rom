
/* ==== FUN_1350_0a06 @ 1350:0a06 ==== 
 * signature: undefined __stdcall16far FUN_1350_0a06(ulong * param_1)
 * body: 1350:0a06-1350:0b02;1350:0b04-1350:0b52
 */

void __stdcall16far FUN_1350_0a06(ulong *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  undefined2 local_16 [4];
  undefined4 *local_e;
  int local_a;
  int local_8;
  long *local_6;
  
  puVar8 = (uint *)&UINT_1628_1628;
  local_6 = (long *)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 100);
  FUN_1350_0388();
  uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
  iVar4 = (int)*(undefined4 *)&DAT_1628_0f7e;
  uVar1 = *(undefined2 *)(iVar4 + 10);
  local_8 = 0;
  *(undefined2 *)(iVar4 + 10) = 0;
  if (local_6 != (long *)0x0) {
    uVar3 = FUN_1350_016e((int *)CONCAT22(unaff_SS,&local_a),local_6);
    if ((0 < (int)uVar3) && (local_a != 0)) {
      iVar4 = local_a;
      uVar6 = GLOBALLOCK();
      uVar7 = CONCAT22(iVar4,(int)((ulong)uVar6 >> 0x10));
      local_8 = CREATEPOLYGONRGN(0x1778,1,uVar3,(int)uVar6);
      GLOBALUNLOCK(0x1778,local_a,uVar7,puVar8);
      unaff_CS = 0x10c0;
      FUN_10c0_056a(local_a);
    }
  }
  *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 10) = uVar1;
  puVar2 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x60);
  if (puVar2 != (undefined4 *)0x0) {
    local_e = puVar2;
    if (local_8 == 0) {
      FUN_1138_04ca(param_1,puVar2);
    }
    else {
      if (*(int *)((int)*puVar2 + 10) == *(int *)&DAT_1628_0f98) {
        unaff_CS = 0x10f0;
        FUN_10f0_0236(puVar2);
      }
      if (*(int *)((int)*param_1 + 10) == *(int *)&DAT_1628_0f98) {
        unaff_CS = 0x10f0;
        FUN_10f0_0236(param_1);
      }
      COMBINERGN(unaff_CS,3,*(undefined2 *)((int)*local_e + 10),local_8);
      FUN_1010_0600((undefined2 *)CONCAT22(unaff_SS,local_16),param_1);
    }
    FUN_1060_081e((ulong *)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x60));
    *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x60) = 0;
  }
  FUN_1350_0530(local_6);
  FUN_1010_0774(param_1);
  if (local_8 != 0) {
    DELETEOBJECT((char *)s_iTime_1628_100d + 3,local_8);
  }
  return;
}


