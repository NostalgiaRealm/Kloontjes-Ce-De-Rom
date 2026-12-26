
/* ==== FUN_1608_5f78 @ 1608:5f78 ==== 
 * signature: int __stdcall16far FUN_1608_5f78(int param_1)
 * body: 1608:5f78-1608:5faa
 */

int __stdcall16far FUN_1608_5f78(int param_1)

{
  int iVar1;
  int *piVar2;
  int local_4;
  
  local_4 = 4;
  iVar1 = 3;
  piVar2 = (int *)0x4624;
  do {
    if (param_1 <= *piVar2) {
      local_4 = iVar1;
    }
    iVar1 = iVar1 + -1;
    piVar2 = piVar2 + -1;
  } while ((int *)0x461f < piVar2);
  return local_4;
}


