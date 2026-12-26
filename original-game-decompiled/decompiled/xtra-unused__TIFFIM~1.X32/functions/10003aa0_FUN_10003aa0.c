
/* ==== FUN_10003aa0 @ 10003aa0 ==== 
 * signature: undefined4 __thiscall FUN_10003aa0(void * this, int param_1, int * param_2)
 * body: 10003aa0-10003b4f
 */

undefined4 __thiscall FUN_10003aa0(void *this,int param_1,int *param_2)

{
  int iVar1;
  byte *pbVar2;
  short sVar3;
  int unaff_EBX;
  int unaff_ESI;
  byte *unaff_EDI;
  byte *pbVar4;
  undefined4 *unaff_retaddr;
  
  iVar1 = (**(code **)(**(int **)this + 0xc))(*(int **)this,*(undefined4 *)((int)this + 0x14));
  *param_2 = iVar1;
  if (iVar1 != 0) {
    pbVar2 = (byte *)(**(code **)(**(int **)this + 0x20))(*(int **)this,iVar1);
    if (unaff_EBX == 0) {
      FUN_10003b50(pbVar2,unaff_EDI,*(int *)((int)this + 0x14),param_1);
    }
    else if ((unaff_EBX == 2) && (sVar3 = 0, 0 < *(int *)(unaff_ESI + 4))) {
      do {
        iVar1 = (int)sVar3;
        sVar3 = sVar3 + 1;
        pbVar4 = unaff_EDI + iVar1 * 3;
        pbVar2[iVar1 * 4] = *pbVar4;
        pbVar2[iVar1 * 4 + 1] = pbVar4[1];
        pbVar2[iVar1 * 4 + 2] = pbVar4[2];
        pbVar2[iVar1 * 4 + 3] = 0xff;
      } while ((int)sVar3 < *(int *)(unaff_ESI + 4));
    }
    (**(code **)(**(int **)this + 0x24))(*(int **)this,*unaff_retaddr);
    return 0;
  }
  return 0x80040002;
}


