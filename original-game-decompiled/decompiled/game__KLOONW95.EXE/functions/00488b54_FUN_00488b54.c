
/* ==== FUN_00488b54 @ 00488b54 ==== 
 * signature: undefined __stdcall FUN_00488b54(void)
 * body: 00488b54-00488bce
 */

void FUN_00488b54(void)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int local_c;
  char local_5;
  
  local_c = 1;
  uVar3 = FUN_00483052(1,4,&local_c);
  if ((char)uVar3 != '\0') {
    if (local_c < 0) {
      local_c = 1;
    }
    iVar4 = 1;
    cVar2 = thunk_FUN_0045817d();
    local_5 = cVar2 == '\0';
    if (0 < local_c) {
      do {
        FUN_00503ae1();
        if (local_5 == '\0') {
LAB_00488bae:
          bVar1 = false;
        }
        else {
          bVar1 = true;
          cVar2 = thunk_FUN_0045817d();
          if (cVar2 == '\0') goto LAB_00488bae;
        }
        cVar2 = FUN_004f326a();
      } while ((cVar2 == '\0' && !bVar1) && (iVar4 = iVar4 + 1, iVar4 <= local_c));
    }
    FUN_00482f0c((int *)0x0);
  }
  return;
}


