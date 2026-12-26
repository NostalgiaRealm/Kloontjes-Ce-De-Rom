
/* ==== FUN_1018_06ac @ 1018:06ac ==== 
 * signature: bool __stdcall16far FUN_1018_06ac(char * param_1)
 * body: 1018:06ac-1018:06ca;1018:06cc-1018:06e2;1018:06e4-1018:06f8
 */

bool __stdcall16far FUN_1018_06ac(char *param_1)

{
  char *pcVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar1 = (char *)param_1;
  if (pcVar1[1] == '\0') {
    if (*param_1 == '\0') {
      uVar2 = FUN_1018_123e((uint *)CONCAT22(uVar2,pcVar1 + 0x12));
      return (char)uVar2 == '\0';
    }
    if (*(int *)(pcVar1 + 8) == 0 && *(int *)(pcVar1 + 6) == 0) {
      return true;
    }
  }
  else if (*(int *)(pcVar1 + 8) == 0 && *(int *)(pcVar1 + 6) == 0) {
    return true;
  }
  return false;
}


