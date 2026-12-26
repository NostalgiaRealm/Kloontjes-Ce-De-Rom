
/* ==== FUN_15f0_7972 @ 15f0:7972 ==== 
 * signature: undefined __stdcall16far FUN_15f0_7972(int param_1, uint param_2)
 * body: 15f0:7972-15f0:7a40;15f0:7a42-15f0:7a57
 */

void __stdcall16far FUN_15f0_7972(int param_1,uint param_2)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  uint *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  
  iVar7 = 1;
  iVar3 = FUN_1090_0390();
  if (0 < iVar3) {
    do {
      uVar8 = FUN_1088_074c(iVar7);
      iVar4 = (int)uVar8 + -1;
      if (((-1 < iVar4) && (iVar4 != param_1)) &&
         (uVar5 = FUN_15f0_78d6(param_2,iVar4), (char)uVar5 != '\0')) {
        return;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 <= iVar3);
  }
  puVar9 = FUN_15e8_b068((uint *)0x0,'\0',param_2,(int *)*(undefined4 *)0xbcd6);
  uVar5 = (undefined2)((ulong)puVar9 >> 0x10);
  puVar6 = (uint *)puVar9;
  if (puVar9 != (uint *)0x0) {
    if (*(long *)puVar9 == -6) {
      FUN_15f0_3b3e(param_2,*(undefined4 **)(puVar6 + 2));
      return;
    }
    if ((*(long *)puVar9 == 6) &&
       (puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)puVar6[2] + 4),
       cVar2 = (*(code *)*puVar1)(0xe8,param_2,(undefined4 *)puVar6[2],puVar6[3]), cVar2 != '\0')) {
      return;
    }
  }
  puVar9 = FUN_15e8_b068((uint *)0x0,'\0',param_2,(int *)*(undefined4 *)0xbcda);
  if (puVar9 == (uint *)0x0) {
    FUN_14f0_0152();
    return;
  }
  FUN_15f0_7810((int)*(undefined4 *)((uint *)puVar9 + 2));
  return;
}


