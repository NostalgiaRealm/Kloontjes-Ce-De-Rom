
/* ==== FUN_1170_0300 @ 1170:0300 ==== 
 * signature: undefined __stdcall16far FUN_1170_0300(undefined2 * param_1)
 * body: 1170:0300-1170:031d
 */

void __stdcall16far FUN_1170_0300(undefined2 *param_1)

{
  char *pcVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((undefined2 *)param_1 + 1) == '\0') {
    *param_1 = 0;
    return;
  }
  pcVar1 = (char *)((undefined2 *)param_1 + 1);
  *pcVar1 = *pcVar1 + -1;
  return;
}


