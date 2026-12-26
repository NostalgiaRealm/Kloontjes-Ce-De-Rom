
/* ==== FUN_0043ba99 @ 0043ba99 ==== 
 * signature: undefined __stdcall FUN_0043ba99(undefined4 * param_1)
 * body: 0043ba99-0043bad2
 */

void FUN_0043ba99(undefined4 *param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0043af68((int)param_1);
  if (((char)uVar2 == '\0') || (*(char *)((int)param_1 + 0x5f2b) != '\0')) {
    FUN_0043ad13(param_1);
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x5f1a);
    FUN_0043a4f1((int)param_1);
    FUN_0043ba09(param_1,sVar1);
  }
  return;
}


