
/* ==== FUN_0044449c @ 0044449c ==== 
 * signature: undefined __stdcall FUN_0044449c(int * param_1)
 * body: 0044449c-004444e8
 */

void FUN_0044449c(int *param_1)

{
  char cVar1;
  
  cVar1 = FUN_004285bf();
  if (cVar1 == '\0') {
    if ((*(int *)(*param_1 + 0x3a) != 0) && (*(char *)(*param_1 + 0x5b) != '\0')) {
      FUN_00504594();
      *(undefined1 *)(*param_1 + 0x5b) = 0;
    }
  }
  else {
    FUN_004285d1();
    FUN_00444456(param_1);
  }
  return;
}


