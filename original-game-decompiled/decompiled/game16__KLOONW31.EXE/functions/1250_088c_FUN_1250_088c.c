
/* ==== FUN_1250_088c @ 1250:088c ==== 
 * signature: undefined __stdcall16far FUN_1250_088c(int param_1, uint * param_2)
 * body: 1250:088c-1250:0912;1250:0914-1250:0992;1250:0994-1250:0ae6
 */

void __stdcall16far FUN_1250_088c(int param_1,uint *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int *piVar3;
  uint *extraout_DX;
  uint *extraout_DX_00;
  uint *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  int local_4;
  
  uVar6 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(param_1 + 0x82) >> 0x10);
  iVar5 = (int)*(undefined4 *)*(undefined4 *)(param_1 + 0x82);
  uVar2 = *(undefined2 *)(iVar5 + 0x10);
  bVar1 = *(byte *)(iVar5 + 0x13);
  *(undefined2 *)&DAT_1628_1144 = 1;
  *(undefined2 *)&DAT_1628_1146 = uVar2;
  if (*(char *)(param_1 + 0x6e) != '\0') {
    FUN_1250_0ae8(param_1,(int)param_2);
  }
  if (*(long *)(param_1 + 0x8c) != 0) {
    FUN_12f8_0e7a(CONCAT22(param_2,param_1));
  }
  uVar7 = FUN_1230_1376(0,0,param_1,(int)param_2);
  iVar5 = (int)((ulong)uVar7 >> 0x10);
  if (iVar5 == 0 && (int)uVar7 == 0) {
    *(undefined4 *)*(undefined4 *)&DAT_1628_2a84 = *(undefined4 *)(param_1 + 0x90);
  }
  else {
    *(undefined4 *)((int)uVar7 + 0x90) = *(undefined4 *)(param_1 + 0x90);
  }
  if ((param_1 == *(int *)&DAT_1628_2876) &&
     (param_2 == (uint *)*(int *)((int)(undefined4 *)&DAT_1628_2876 + 2))) {
    *(undefined4 *)&DAT_1628_2876 = 0;
  }
  uVar6 = uVar2;
  REMOVEPROP((undefined2 *)&DAT_1628_1230,*(undefined2 *)&DAT_1628_00cc,0);
  if ((*(byte *)(param_1 + 7) & 0xc0) == 0xc0) {
    FUN_1250_00f0(param_1,param_2);
  }
  else {
    FUN_1360_0dae(param_1,param_2);
  }
  uVar7 = CONCAT22(uVar6,uVar2);
  SETWINDOWLONG();
  if ((bVar1 & 2) == 0) {
    DESTROYWINDOW(0x1778,uVar2,uVar7);
    puVar4 = extraout_DX_00;
  }
  else {
    SENDMESSAGE(0x1778,0,uVar2,0x221);
    puVar4 = extraout_DX;
  }
  if (*(long *)&DAT_1628_2b18 == 0) {
    iVar5 = FUN_1028_06f4();
    FUN_1608_6fbe(iVar5,puVar4);
  }
  if (*(long *)(param_1 + 0x72) != 0) {
    FUN_1060_0834((ulong *)(ulong *)*(undefined4 *)(param_1 + 0x72),
                  (int)((ulong)*(undefined4 *)(param_1 + 0x72) >> 0x10));
    *(undefined4 *)(param_1 + 0x72) = 0;
  }
  if (*(long *)(param_1 + 0x76) != 0) {
    FUN_1060_0834((ulong *)(ulong *)*(undefined4 *)(param_1 + 0x76),
                  (int)((ulong)*(undefined4 *)(param_1 + 0x76) >> 0x10));
    *(undefined4 *)(param_1 + 0x76) = 0;
  }
  if (*(long *)(param_1 + 0x7a) != 0) {
    FUN_1060_0834((ulong *)(ulong *)*(undefined4 *)(param_1 + 0x7a),
                  (int)((ulong)*(undefined4 *)(param_1 + 0x7a) >> 0x10));
    *(undefined4 *)(param_1 + 0x7a) = 0;
  }
  if ((param_1 == *(int *)0x112a) && (param_2 == (uint *)*(int *)0x112c)) {
    *(undefined4 *)0x112a = 0;
  }
  if ((param_1 == *(int *)0x112e) && (param_2 == (uint *)*(int *)0x1130)) {
    *(undefined4 *)0x112e = 0;
  }
  if ((param_1 == *(int *)0x1132) && (param_2 == (uint *)*(int *)0x1134)) {
    *(undefined4 *)0x1132 = 0;
  }
  if ((param_1 == *(int *)0x1136) && (param_2 == (uint *)*(int *)0x1138)) {
    *(undefined4 *)0x1136 = 0;
  }
  FUN_1248_0d52(param_1,(int)param_2);
  FUN_1130_0c8e((long *)(long *)*(undefined4 *)(param_1 + 0x86),
                (int)((ulong)*(undefined4 *)(param_1 + 0x86) >> 0x10));
  FUN_1130_0c8e((long *)(long *)*(undefined4 *)(param_1 + 0x82),
                (int)((ulong)*(undefined4 *)(param_1 + 0x82) >> 0x10));
  *(undefined2 *)&DAT_1628_1144 = 0;
  *(undefined2 *)&DAT_1628_1146 = 0;
  FUN_1230_014a();
  piVar3 = (int *)*(undefined4 *)&DAT_1628_2a84;
  local_4 = ((int *)piVar3)[1];
  iVar5 = *piVar3;
  if (local_4 != 0 || *piVar3 != 0) {
    do {
      if (*(char *)(iVar5 + 0x6e) != '\0') {
        FUN_1220_04fa(iVar5,local_4);
      }
      piVar3 = (int *)(iVar5 + 0x90);
      local_4 = *(int *)(iVar5 + 0x92);
      iVar5 = *piVar3;
    } while (local_4 != 0 || *piVar3 != 0);
  }
  return;
}


