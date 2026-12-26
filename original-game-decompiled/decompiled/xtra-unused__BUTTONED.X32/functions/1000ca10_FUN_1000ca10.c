
/* ==== FUN_1000ca10 @ 1000ca10 ==== 
 * signature: undefined __cdecl FUN_1000ca10(int * param_1, char param_2)
 * body: 1000ca10-1000ca36
 */

void __cdecl FUN_1000ca10(int *param_1,char param_2)

{
  char local_1;
  
  local_1 = '\x01' - (param_2 == '\0');
  (**(code **)(*param_1 + 0x1c))(param_1,&local_1,1,0);
  return;
}


