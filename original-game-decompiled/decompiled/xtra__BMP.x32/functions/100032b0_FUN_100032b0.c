
/* ==== FUN_100032b0 @ 100032b0 ==== 
 * signature: undefined __thiscall FUN_100032b0(void * this, int * param_1, undefined4 * param_2)
 * body: 100032b0-1000346c
 */

void __thiscall FUN_100032b0(void *this,int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  byte local_6;
  byte bStack_5;
  undefined2 local_4;
  undefined2 uStack_2;
  
  uVar1 = *(undefined4 *)((int)this + 8);
  pcVar2 = *(code **)(*param_1 + 0x14);
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          iVar5 = (*pcVar2)(param_1,&local_6,2,&local_4);
          bVar4 = bStack_5;
          if (iVar5 != 0) {
            return;
          }
          iVar5 = 0;
          if (CONCAT22(uStack_2,local_4) != 2) {
            iVar5 = -0x7ffbffff;
          }
          if (iVar5 != 0) {
            return;
          }
          bVar3 = local_6;
          if (local_6 == 0) break;
          for (; bVar3 != 0; bVar3 = bVar3 - 1) {
            FUN_100013b0(param_2,bVar4);
          }
        }
        if (bStack_5 != 0) break;
        iVar5 = FUN_10001440(param_2);
        if (iVar5 != 0) {
          return;
        }
      }
      if (bStack_5 == 1) {
        FUN_10001440(param_2);
        return;
      }
      bVar3 = bStack_5;
      if (bStack_5 == 2) break;
      while (bVar3 != 0) {
        iVar5 = (*pcVar2)(param_1,&local_6,1,&local_4);
        if (iVar5 != 0) {
          return;
        }
        iVar5 = 0;
        if (CONCAT22(uStack_2,local_4) != 1) {
          iVar5 = -0x7ffbffff;
        }
        if (iVar5 != 0) {
          return;
        }
        FUN_100013b0(param_2,local_6);
        bVar3 = bVar3 - 1;
      }
      if ((bVar4 & 1) != 0) {
        iVar5 = (*pcVar2)(param_1,&local_6,1,&local_4);
        if (iVar5 != 0) {
          return;
        }
        iVar5 = 0;
        if (CONCAT22(uStack_2,local_4) != 1) {
          iVar5 = -0x7ffbffff;
        }
        if (iVar5 != 0) {
          return;
        }
      }
    }
    iVar5 = (*pcVar2)(param_1,&local_6,2,&local_4);
    if (iVar5 != 0) {
      return;
    }
    iVar5 = 0;
    if (CONCAT22(uStack_2,local_4) != 2) {
      iVar5 = -0x7ffbffff;
    }
    if (iVar5 != 0) break;
    FUN_10001410(param_2,(CONCAT12(local_6,(short)uVar1 + 3) & 0xfffc) * (uint)bStack_5 +
                         (uint)local_6);
  }
  return;
}


