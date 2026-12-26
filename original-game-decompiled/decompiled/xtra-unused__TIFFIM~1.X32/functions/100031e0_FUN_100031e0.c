
/* ==== FUN_100031e0 @ 100031e0 ==== 
 * signature: undefined __thiscall FUN_100031e0(void * this, int param_1, int param_2, int param_3, int param_4, int param_5, undefined1 * param_6)
 * body: 100031e0-10003283
 */

void __thiscall
FUN_100031e0(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,
            undefined1 *param_6)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  while (param_2 != 0) {
    param_2 = param_2 + -1;
    if (param_5 != 0) {
      iVar2 = param_1 << 2;
      iVar3 = param_3 + (param_4 - param_2);
      puVar1 = param_6;
      iVar4 = param_5;
      do {
        iVar2 = iVar2 + 4;
        *(undefined1 *)
         (*(int *)((int)this + 0x818) * iVar3 + *(int *)((int)this + 0xc) + -4 + iVar2) = *puVar1;
        param_6 = puVar1 + 4;
        *(undefined1 *)
         (*(int *)((int)this + 0x818) * iVar3 + *(int *)((int)this + 0xc) + -3 + iVar2) = puVar1[1];
        *(undefined1 *)
         (*(int *)((int)this + 0x818) * iVar3 + *(int *)((int)this + 0xc) + -2 + iVar2) = puVar1[2];
        iVar4 = iVar4 + -1;
        *(undefined1 *)
         (*(int *)((int)this + 0x818) * iVar3 + *(int *)((int)this + 0xc) + -1 + iVar2) = puVar1[3];
        puVar1 = param_6;
      } while (iVar4 != 0);
    }
  }
  return;
}


