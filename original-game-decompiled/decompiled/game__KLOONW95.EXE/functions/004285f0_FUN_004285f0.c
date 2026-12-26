
/* ==== FUN_004285f0 @ 004285f0 ==== 
 * signature: bool __stdcall FUN_004285f0(char * param_1)
 * body: 004285f0-0042861c
 */

bool FUN_004285f0(char *param_1)

{
  char cVar1;
  bool bVar2;
  
  if (param_1[1] == '\0') {
    if (*param_1 == '\0') {
      cVar1 = FUN_004bce07((int *)(param_1 + 0x12));
      bVar2 = cVar1 == '\0';
    }
    else {
      bVar2 = *(int *)(param_1 + 6) == 0;
    }
  }
  else {
    bVar2 = *(int *)(param_1 + 6) == 0;
  }
  return bVar2;
}


