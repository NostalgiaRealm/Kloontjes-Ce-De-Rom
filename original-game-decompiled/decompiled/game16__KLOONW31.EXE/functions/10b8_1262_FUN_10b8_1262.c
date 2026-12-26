
/* ==== FUN_10b8_1262 @ 10b8:1262 ==== 
 * signature: undefined __stdcall16far FUN_10b8_1262(char param_1, undefined4 param_2)
 * body: 10b8:1262-10b8:12a6
 */

void __stdcall16far FUN_10b8_1262(char param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 unaff_SS;
  byte in_stack_0000ffe0;
  undefined1 local_8 [2];
  undefined4 local_6;
  
  local_6 = param_2;
  puVar5 = (undefined4 *)&stack0xffe0;
  puVar4 = (undefined4 *)&stack0x000a;
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  FUN_10b8_0faa((char *)s_Modern_1628_0e70 + 6,(undefined2 *)&DAT_1628_10b8,
                (undefined1 *)CONCAT22(unaff_SS,local_8),param_1,in_stack_0000ffe0);
  return;
}


