
/* ==== FUN_0049a427 @ 0049a427 ==== 
 * signature: undefined __stdcall FUN_0049a427(uint * param_1, ushort param_2)
 * body: 0049a427-0049a481
 */

void FUN_0049a427(uint *param_1,ushort param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_10;
  undefined2 uStack_c;
  uint local_8;
  
  local_8 = *param_1;
  iVar2 = FUN_0041701e(local_8);
  if (iVar2 != 0) {
    cVar1 = FUN_004bdc0c((short)*(char *)(iVar2 + 0xe));
    if (cVar1 != '\0') {
      FUN_0042a63f(param_2,&local_10);
      *(undefined4 *)(iVar2 + 0x1e) = local_10;
      *(undefined2 *)(iVar2 + 0x22) = uStack_c;
      FUN_004172e1(local_8,4);
      FUN_0043498e(local_8);
    }
  }
  return;
}


