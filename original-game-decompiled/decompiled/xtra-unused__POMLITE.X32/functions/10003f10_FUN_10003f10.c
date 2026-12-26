
/* ==== FUN_10003f10 @ 10003f10 ==== 
 * signature: undefined __thiscall FUN_10003f10(void * this, int param_1)
 * body: 10003f10-100040ba
 */

void __thiscall FUN_10003f10(void *this,int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  HDC hdc;
  int *piVar5;
  int iVar6;
  int unaff_EDI;
  undefined4 *local_3c;
  int iStack_38;
  int iStack_34;
  undefined4 *puStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 auStack_20 [8];
  int iStack_18;
  int iStack_14;
  int aiStack_10 [4];
  
  if (*(int *)(*(int *)((int)this + 0x44) + 0xc) != 0) {
    uVar3 = FUN_10006bd0((void *)*DAT_1002a0bc,(int)this,param_1);
    if (-1 < (int)uVar3) {
      uVar1 = *(undefined4 *)((int)this + 0x3c);
      iVar6 = *(int *)((int)this + 0x54);
      local_3c = FindIndex(*(void **)((int)this + 0x44),iVar6 + -1);
      for (; ((local_3c != (undefined4 *)0x0 && (iVar4 = FUN_10006e00(), iVar4 != 0)) &&
             (iVar6 <= *(int *)((int)this + 0x58))); iVar6 = iVar6 + 1) {
        iVar4 = FUN_10006db0((void *)*DAT_1002a0bc,iVar6);
        if (0 < iVar4) {
          iVar4 = FUN_10006890(*DAT_1002a0bc);
          if (iVar4 == 0) {
            hdc = (HDC)0x0;
          }
          else {
            hdc = *(HDC *)(iVar4 + 4);
          }
          Escape(hdc,0xd,0,(LPCSTR)0x0,&iStack_18);
          iStack_38 = *(int *)((int)this + 4);
          iStack_34 = *(undefined4 *)((int)this + 8);
          piVar5 = (int *)FUN_10006a10((void *)*DAT_1002a0bc,aiStack_10,&iStack_38);
          iStack_38 = *piVar5 - iStack_18;
          iStack_34 = piVar5[1] - iStack_14;
          iStack_28 = iStack_38;
          iStack_24 = iStack_34;
          piVar5 = (int *)FUN_10006890(*DAT_1002a0bc);
          (**(code **)(*piVar5 + 0x40))(auStack_20,iStack_28,iStack_24);
          piVar5 = *(int **)(unaff_EDI + 8);
          *(int **)((int)this + 0x3c) = piVar5;
          (**(code **)(*piVar5 + 0x18))();
          puVar2 = puStack_2c;
          local_3c = puStack_2c;
          iStack_38 = iStack_28;
          piVar5 = (int *)FUN_10006890(*DAT_1002a0bc);
          (**(code **)(*piVar5 + 0x40))(&iStack_14,puVar2,iStack_38);
          FUN_10006e10(*DAT_1002a0bc);
        }
        local_3c = (undefined4 *)*local_3c;
      }
      FUN_10006e30(*DAT_1002a0bc);
      *(undefined4 *)((int)this + 0x3c) = uVar1;
    }
    return;
  }
  FUN_10002010(0,6,0);
  return;
}


