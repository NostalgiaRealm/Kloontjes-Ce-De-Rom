
/* ==== FUN_10007ad0 @ 10007ad0 ==== 
 * signature: undefined4 __stdcall FUN_10007ad0(int * param_1)
 * body: 10007ad0-10007b0c
 */

undefined4 FUN_10007ad0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_retaddr;
  undefined1 *puVar3;
  undefined1 local_4 [4];
  
  puVar3 = local_4;
  iVar1 = (**(code **)(*param_1 + 0x20))(param_1,local_4);
  if (iVar1 != 0) {
    return 0x80040001;
  }
  uVar2 = (**(code **)(*param_1 + 0x24))(param_1,puVar3 + unaff_retaddr);
  return uVar2;
}


