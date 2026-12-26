
/* ==== FUN_004880f7 @ 004880f7 ==== 
 * signature: undefined __stdcall FUN_004880f7(void)
 * body: 004880f7-0048818e
 */

void FUN_004880f7(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int local_c;
  int local_8;
  
  uVar5 = FUN_00483075(1,4,&local_c);
  if ((char)uVar5 != '\0') {
    cVar4 = FUN_0048ff31((short)local_c);
    if (cVar4 != '\0') {
      uVar5 = FUN_00483075(2,4,&local_8);
      iVar1 = local_8;
      if ((char)uVar5 != '\0') {
        uVar5 = FUN_00483075(3,4,&local_8);
        iVar2 = local_8;
        if ((char)uVar5 != '\0') {
          uVar5 = FUN_00483075(4,4,&local_8);
          iVar3 = local_8;
          if ((char)uVar5 != '\0') {
            uVar5 = FUN_00483075(5,4,&local_8);
            if ((char)uVar5 != '\0') {
              FUN_00496cc1(local_c,iVar2,iVar1,local_8,iVar3);
              FUN_00482f0c((int *)0x0);
            }
          }
        }
      }
    }
  }
  return;
}


