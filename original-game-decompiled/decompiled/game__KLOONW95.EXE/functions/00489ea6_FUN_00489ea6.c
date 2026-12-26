
/* ==== FUN_00489ea6 @ 00489ea6 ==== 
 * signature: undefined __stdcall FUN_00489ea6(void)
 * body: 00489ea6-00489f02
 */

void FUN_00489ea6(void)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  uVar3 = FUN_00483052(1,4,&local_8);
  if ((char)uVar3 != '\0') {
    if (local_8 == 0) {
      FUN_004991ce(&local_c,&local_8);
      iVar4 = local_8;
    }
    else {
      cVar1 = FUN_0048ff31((short)local_8);
      iVar4 = local_8;
      if (cVar1 != '\0') {
        uVar2 = FUN_00496c2f((short)local_8);
        iVar4 = (int)(char)uVar2;
      }
    }
    FUN_00482fc8(4,iVar4);
  }
  return;
}


