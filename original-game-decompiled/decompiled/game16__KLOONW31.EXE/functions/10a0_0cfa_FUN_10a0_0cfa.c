
/* ==== FUN_10a0_0cfa @ 10a0:0cfa ==== 
 * signature: undefined __stdcall16far FUN_10a0_0cfa(undefined4 * param_1)
 * body: 10a0:0cfa-10a0:0d3a;10a0:0d3c-10a0:0db9
 */

void __stdcall16far FUN_10a0_0cfa(undefined4 *param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if ((puVar3[3] != 0) || (*(int *)((int)puVar3 + 0x16) == 9)) {
    uVar1 = *(uint *)((int)puVar3 + 0x16);
    if (uVar1 == 0x28) {
      FUN_15c0_609c(puVar3,uVar4);
    }
    else if (uVar1 < 0x29) {
      cVar2 = (char)uVar1;
      if (cVar2 == '\f') {
        FUN_15c0_5ae8(param_1);
        return;
      }
      if (cVar2 < '\r') {
        if (-1 < cVar2) {
          if (cVar2 < '\x02') {
            FUN_15c0_563e(param_1);
            return;
          }
          if ((cVar2 == '\t') || (cVar2 == '\v')) {
            FUN_15c0_5ce6(param_1);
            return;
          }
        }
      }
      else if (cVar2 == '\x12') {
        if (((puVar3[4] != 0) && (*(char *)((int)puVar3[4] + 0x5f12) != '\0')) &&
           (*(int *)((int)puVar3[4] + 0x5f0c) == *(int *)(puVar3 + 6))) goto LAB_10a0_0d94;
      }
      else {
        if (cVar2 == '&') {
          FUN_15c0_5d96(param_1);
          return;
        }
        if (cVar2 == '\'') {
LAB_10a0_0d94:
          FUN_15c0_6018(param_1);
          return;
        }
      }
    }
  }
  return;
}


