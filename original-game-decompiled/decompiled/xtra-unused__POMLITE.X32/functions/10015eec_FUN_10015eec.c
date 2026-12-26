
/* ==== FUN_10015eec @ 10015eec ==== 
 * signature: undefined __thiscall FUN_10015eec(void * this, int * param_1)
 * body: 10015eec-10015f4f
 */

void __thiscall FUN_10015eec(void *this,int *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  int iStack_8;
  
  iVar1 = *(int *)((int)this + 4);
  if ((iVar1 != 0) && ((short)iVar1 != -1)) {
    uStack_18 = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    pcVar2 = *(code **)(*param_1 + 0x14);
    (*pcVar2)(iVar1,0xffffffff,this);
    if ((iStack_8 != 0) && (*(int *)((int)this + 0x18) == 0)) {
      uStack_18 = 0;
      uVar3 = (*pcVar2)(*(undefined4 *)((int)this + 4),0,this,&uStack_18);
      (*(code *)**(undefined4 **)this)(uVar3);
    }
  }
  return;
}


