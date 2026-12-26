
/* ==== FUN_1370_0a5c @ 1370:0a5c ==== 
 * signature: undefined __stdcall16far FUN_1370_0a5c(char param_1, undefined4 * param_2)
 * body: 1370:0a5c-1370:0a83
 */

void __stdcall16far FUN_1370_0a5c(char param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  puVar1 = (undefined4 *)param_2;
  *param_2 = 0;
  *(undefined2 *)(puVar1 + 1) = 0;
  *(undefined4 *)((int)puVar1 + 6) = 0x7fff8000;
  if (param_1 != '\0') {
    *(byte *)((int)puVar1 + 9) = *(byte *)((int)puVar1 + 9) | 0x80;
  }
  return;
}


