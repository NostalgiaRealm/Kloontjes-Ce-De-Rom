
/* ==== FUN_004584d1 @ 004584d1 ==== 
 * signature: undefined4 __stdcall FUN_004584d1(void)
 * body: 004584d1-0045851c
 */

undefined4 FUN_004584d1(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined3 extraout_var;
  
  puVar2 = PTR_FUN_0052a1d8;
  puVar1 = PTR_FUN_0052a1cc;
  PTR_FUN_0052a1cc = FUN_004583fe;
  PTR_FUN_0052a1d8 = FUN_0045817d;
  uVar4 = FUN_00458479();
  if ((char)uVar4 == '\0') {
    do {
      uVar3 = FUN_0045849e();
    } while (CONCAT31(extraout_var,uVar3) == 0);
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  PTR_FUN_0052a1cc = puVar1;
  PTR_FUN_0052a1d8 = puVar2;
  return uVar5;
}


