
/* ==== FUN_1170_031e @ 1170:031e ==== 
 * signature: undefined __stdcall16far FUN_1170_031e(undefined2 * param_1)
 * body: 1170:031e-1170:033b
 */

void __stdcall16far FUN_1170_031e(undefined2 *param_1)

{
  char *pcVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((undefined2 *)param_1 + 1) == '\x1f') {
    *param_1 = 0;
    return;
  }
  pcVar1 = (char *)((undefined2 *)param_1 + 1);
  *pcVar1 = *pcVar1 + '\x01';
  return;
}


