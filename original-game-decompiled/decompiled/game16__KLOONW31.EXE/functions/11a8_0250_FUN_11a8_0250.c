
/* ==== FUN_11a8_0250 @ 11a8:0250 ==== 
 * signature: undefined __stdcall16far FUN_11a8_0250(int param_1, undefined2 param_2)
 * body: 11a8:0250-11a8:02a9
 */

void __stdcall16far FUN_11a8_0250(int param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  pcVar1 = (char *)(param_1 + 0x55a5);
  local_4 = 0x78;
  do {
    if (*pcVar1 == '\n') {
      puVar2 = *(undefined4 **)(pcVar1 + -0xb);
      iVar3 = *(int *)(pcVar1 + -9);
    }
    else {
      puVar2 = (undefined4 *)0x0;
      iVar3 = 0;
    }
    if (iVar3 != 0 || puVar2 != (undefined4 *)0x0) {
      FUN_15c0_1efa(puVar2,iVar3);
      FUN_15c0_219c(puVar2,iVar3);
    }
    pcVar1 = pcVar1 + 0x14;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return;
}


