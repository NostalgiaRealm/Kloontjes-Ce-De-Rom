
/* ==== FUN_0048fb45 @ 0048fb45 ==== 
 * signature: bool __stdcall FUN_0048fb45(char param_1)
 * body: 0048fb45-0048fb85
 */

bool FUN_0048fb45(char param_1)

{
  undefined2 uVar1;
  bool bVar2;
  undefined2 local_2;
  
  uVar1 = FUN_0048fa89();
  bVar2 = (char)uVar1 == '\0';
  if (bVar2) {
    FUN_0048fa9f();
    if ((param_1 != '\0') && (-1 < DAT_005349d6)) {
      FUN_0048fe45(7,0,0,&local_2);
    }
  }
  return bVar2;
}


