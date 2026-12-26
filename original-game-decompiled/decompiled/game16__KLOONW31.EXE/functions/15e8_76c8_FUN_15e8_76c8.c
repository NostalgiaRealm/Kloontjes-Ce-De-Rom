
/* ==== FUN_15e8_76c8 @ 15e8:76c8 ==== 
 * signature: undefined __stdcall16far FUN_15e8_76c8(undefined * param_1, undefined2 param_2)
 * body: 15e8:76c8-15e8:774e
 */

void __stdcall16far FUN_15e8_76c8(undefined *param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  int unaff_SS;
  int local_8 [2];
  int local_4;
  
  FUN_15e8_75a6((undefined *)CONCAT22(param_2,param_1));
  if ((*(int *)0xbc28 == 0) &&
     (uVar1 = FUN_15e8_706a((undefined4 *)CONCAT22(unaff_SS,local_8),param_1), (char)uVar1 != '\0'))
  {
    iVar2 = FUN_15e8_7660();
    FUN_15e8_75f8((undefined4 *)CONCAT22(unaff_SS,local_8));
    local_4 = iVar2;
    while (FUN_15e8_75a6((undefined *)CONCAT22(param_2,param_1)), *(int *)0xbc28 == 0) {
      uVar1 = FUN_15e8_706a((undefined4 *)CONCAT22(unaff_SS,local_8),param_1);
      if ((char)uVar1 == '\0') {
        FUN_15e8_7672((int *)0x0,0,iVar2);
        return;
      }
      FUN_15e8_7672(local_8,unaff_SS,iVar2);
    }
  }
  return;
}


