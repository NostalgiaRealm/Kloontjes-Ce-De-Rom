
/* ==== FUN_1610_3bf6 @ 1610:3bf6 ==== 
 * signature: bool __stdcall16far FUN_1610_3bf6(char param_1, undefined4 param_2, int param_3, int * param_4, undefined4 param_5)
 * body: 1610:3bf6-1610:3c6c
 */

bool __stdcall16far
FUN_1610_3bf6(char param_1,undefined4 param_2,int param_3,int *param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int in_DX;
  ulong *puVar3;
  undefined1 local_3;
  
  local_3 = false;
  iVar2 = FUN_1010_0052(param_5);
  if (in_DX != 0 || iVar2 != 0) {
    iVar2 = FUN_1050_0082(1,iVar2,in_DX);
    if ((iVar2 != 0) && (param_3 == 8)) {
      puVar3 = FUN_1110_0980('\0',param_1,'\0',param_4,param_5);
      if (puVar3 != (ulong *)0x0) {
        cVar1 = FUN_1028_0af8((int *)puVar3,param_2);
        local_3 = cVar1 == '\0';
        FUN_1110_0bf8(puVar3,param_5);
      }
    }
  }
  return local_3;
}


