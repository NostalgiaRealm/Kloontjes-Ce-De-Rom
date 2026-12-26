
/* ==== FUN_14e0_0402 @ 14e0:0402 ==== 
 * signature: undefined __stdcall16far FUN_14e0_0402(undefined2 * param_1, undefined2 param_2, char * param_3)
 * body: 14e0:0402-14e0:0473
 */

void __stdcall16far FUN_14e0_0402(undefined2 *param_1,undefined2 param_2,char *param_3)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  uint *puVar4;
  ulong local_a;
  
  pcVar3 = (char *)param_3;
  uVar2 = 0xffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar1 != '\0');
  local_a = (ulong)~uVar2;
  puVar4 = FUN_1068_05e8(1,(ulong)~uVar2);
  if ((int)((ulong)puVar4 >> 0x10) == 0 && (uint *)puVar4 == (uint *)0x0) {
    *param_1 = 2;
  }
  else {
    FUN_1120_0a98(local_a,*(undefined2 **)puVar4,(undefined2 *)param_3);
    *param_1 = 1;
  }
  param_1[1] = 0;
  *(uint **)(param_1 + 2) = puVar4;
  return;
}


