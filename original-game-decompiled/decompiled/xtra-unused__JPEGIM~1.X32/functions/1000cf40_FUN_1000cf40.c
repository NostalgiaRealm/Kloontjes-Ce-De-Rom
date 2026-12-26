
/* ==== FUN_1000cf40 @ 1000cf40 ==== 
 * signature: int __cdecl FUN_1000cf40(int param_1, int param_2)
 * body: 1000cf40-1000cf9e
 */

int __cdecl FUN_1000cf40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  iVar4 = 0;
  do {
    iVar3 = 0;
    do {
      iVar1 = iVar3 + iVar4;
      iVar3 = iVar3 + 1;
      *(int *)(iVar2 + iVar1 * 4) =
           (int)((uint)(byte)(&DAT_100139d8)[iVar1] * -0x1fe + 0xfe01) / ((param_2 + -1) * 0x200);
    } while (iVar3 < 0x10);
    iVar4 = iVar4 + 0x10;
  } while (iVar4 < 0x100);
  return iVar2;
}


