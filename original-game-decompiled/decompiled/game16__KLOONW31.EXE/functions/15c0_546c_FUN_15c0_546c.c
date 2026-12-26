
/* ==== FUN_15c0_546c @ 15c0:546c ==== 
 * signature: undefined __stdcall16far FUN_15c0_546c(undefined4 * param_1)
 * body: 15c0:546c-15c0:54dd
 */

void __stdcall16far FUN_15c0_546c(undefined4 *param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if ((puVar3[3] != 0) || (*(int *)((int)puVar3 + 0x16) == 9)) {
    uVar1 = *(uint *)((int)puVar3 + 0x16);
    if (uVar1 == 0x12) {
      FUN_15c0_5468();
    }
    else if (uVar1 < 0x13) {
      cVar2 = (char)uVar1;
      if (cVar2 == '\0') {
        FUN_15c0_50c6(param_1);
        return;
      }
      if (cVar2 == '\x01') {
        FUN_15c0_521a(puVar3,uVar4);
        return;
      }
      if (cVar2 == '\v') {
        FUN_15c0_53ba(puVar3,uVar4);
        return;
      }
      if (cVar2 != '\f') {
        return;
      }
      FUN_15c0_52b6(param_1);
      return;
    }
  }
  return;
}


