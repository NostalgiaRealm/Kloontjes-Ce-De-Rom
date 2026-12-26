
/* ==== FUN_1030_0022 @ 1030:0022 ==== 
 * signature: undefined2 __cdecl16far FUN_1030_0022(void)
 * body: 1030:0022-1030:0043
 */

undefined2 __cdecl16far FUN_1030_0022(void)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)((int)*(undefined4 *)0x4660 + 0x5f1e);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (undefined2)(1000 / (long)iVar1);
  }
  return uVar2;
}


