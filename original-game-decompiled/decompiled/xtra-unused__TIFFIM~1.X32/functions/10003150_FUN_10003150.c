
/* ==== FUN_10003150 @ 10003150 ==== 
 * signature: undefined __thiscall FUN_10003150(void * this, int param_1, int param_2, int param_3, int param_4, int param_5, undefined1 * param_6)
 * body: 10003150-100031d7
 */

void __thiscall
FUN_10003150(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,
            undefined1 *param_6)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  while (param_2 != 0) {
    param_2 = param_2 + -1;
    if (param_5 != 0) {
      iVar3 = param_1 * 3;
      iVar1 = param_3 + (param_4 - param_2);
      puVar2 = param_6;
      iVar4 = param_5;
      do {
        iVar3 = iVar3 + 3;
        param_6 = puVar2 + 3;
        *(undefined1 *)
         (*(int *)((int)this + 0x818) * iVar1 + *(int *)((int)this + 0xc) + -3 + iVar3) = *puVar2;
        *(undefined1 *)
         (*(int *)((int)this + 0x818) * iVar1 + *(int *)((int)this + 0xc) + -2 + iVar3) = puVar2[1];
        iVar4 = iVar4 + -1;
        *(undefined1 *)
         (*(int *)((int)this + 0x818) * iVar1 + *(int *)((int)this + 0xc) + -1 + iVar3) = puVar2[2];
        puVar2 = param_6;
      } while (iVar4 != 0);
    }
  }
  return;
}


