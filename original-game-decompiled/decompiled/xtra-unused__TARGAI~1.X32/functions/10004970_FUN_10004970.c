
/* ==== FUN_10004970 @ 10004970 ==== 
 * signature: int __thiscall FUN_10004970(void * this, undefined1 * param_1, uint param_2, int param_3, int * param_4)
 * body: 10004970-10004c44
 */

int __thiscall FUN_10004970(void *this,undefined1 *param_1,uint param_2,int param_3,int *param_4)

{
  int iVar1;
  uint unaff_EBP;
  uint uVar2;
  uint uVar3;
  int unaff_ESI;
  undefined1 *puVar4;
  code *unaff_EDI;
  undefined4 unaff_retaddr;
  byte bVar5;
  undefined1 local_d;
  code *local_c;
  int local_8;
  int iStack_4;
  
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          if ((int)param_2 < 1) {
            return 0;
          }
          if (*(int *)((int)this + 300) == 0) break;
          iVar1 = *(int *)((int)this + 0x130);
          if ((uint)(iVar1 * param_3) < param_2 || iVar1 * param_3 - param_2 == 0) {
            *(undefined4 *)((int)this + 0x130) = 0;
            *(undefined4 *)((int)this + 300) = 0;
            uVar2 = param_2 - iVar1 * param_3;
          }
          else {
            uVar2 = 0;
            *(int *)((int)this + 0x130) = iVar1 - (int)param_2 / param_3;
            iVar1 = (int)param_2 / param_3;
          }
          for (; param_2 = uVar2, iVar1 != 0; iVar1 = iVar1 + -1) {
            puVar4 = param_1 + 1;
            *param_1 = *(undefined1 *)((int)this + 0x134);
            if (1 < param_3) {
              *puVar4 = *(undefined1 *)((int)this + 0x135);
              puVar4 = param_1 + 2;
            }
            if (2 < param_3) {
              *puVar4 = *(undefined1 *)((int)this + 0x136);
              puVar4 = puVar4 + 1;
            }
            if (3 < param_3) {
              *puVar4 = *(undefined1 *)((int)this + 0x137);
              puVar4 = puVar4 + 1;
            }
            param_1 = puVar4;
          }
        }
        if (*(int *)((int)this + 0x128) == 0) break;
        uVar2 = *(int *)((int)this + 0x130) * param_3;
        if (uVar2 < param_2 || uVar2 - param_2 == 0) {
          *(undefined4 *)((int)this + 0x128) = 0;
          uVar3 = param_2 - uVar2;
        }
        else {
          uVar3 = 0;
          *(int *)((int)this + 0x130) = *(int *)((int)this + 0x130) - (int)param_2 / param_3;
          uVar2 = param_2;
        }
        for (; param_2 = uVar3, uVar2 != 0; uVar2 = uVar2 - 1) {
          *param_1 = *DAT_10009610;
          DAT_10009610 = DAT_10009610 + 1;
          param_1 = param_1 + 1;
        }
      }
      local_c = *(code **)(*param_4 + 0x14);
      iVar1 = (*local_c)(param_4,&local_d,1,&local_8);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = 0;
      if (unaff_ESI != 1) {
        iVar1 = -0x7ffbffff;
      }
      if (iVar1 != 0) {
        return iVar1;
      }
      bVar5 = (byte)(unaff_EBP >> 0x18);
      *(uint *)((int)this + 0x130) = (uint)bVar5;
      if ((unaff_EBP & 0x80000000) == 0) break;
      *(uint *)((int)this + 0x130) = bVar5 & 0x7f;
      iVar1 = (bVar5 & 0x7f) + 1;
      *(int *)((int)this + 0x130) = iVar1;
      if ((uint)(iVar1 * param_3) < param_2 || iVar1 * param_3 - param_2 == 0) {
        uVar2 = param_2 - iVar1 * param_3;
      }
      else {
        *(undefined4 *)((int)this + 300) = 1;
        uVar2 = 0;
        *(int *)((int)this + 0x130) = iVar1 - (int)param_2 / param_3;
      }
      iVar1 = (*unaff_EDI)(unaff_retaddr,(int)this + 0x134,param_3,&stack0xffffffe8);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = 0;
      if (local_8 != param_3) {
        iVar1 = -0x7ffbffff;
      }
      if (iVar1 != 0) {
        return iVar1;
      }
      for (; param_2 = uVar2, iStack_4 != 0; iStack_4 = iStack_4 + -1) {
        puVar4 = param_1 + 1;
        *param_1 = *(undefined1 *)((int)this + 0x134);
        if (1 < param_3) {
          *puVar4 = *(undefined1 *)((int)this + 0x135);
          puVar4 = param_1 + 2;
        }
        if (2 < param_3) {
          *puVar4 = *(undefined1 *)((int)this + 0x136);
          puVar4 = puVar4 + 1;
        }
        if (3 < param_3) {
          *puVar4 = *(undefined1 *)((int)this + 0x137);
          puVar4 = puVar4 + 1;
        }
        param_1 = puVar4;
      }
    }
    iVar1 = bVar5 + 1;
    *(int *)((int)this + 0x130) = iVar1;
    iVar1 = (*unaff_EDI)(unaff_retaddr,(int)this + 0x134,iVar1 * param_3,&stack0xffffffe8);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = 0;
    if (*(int *)((int)this + 0x130) * param_3 - local_8 != 0) {
      iVar1 = -0x7ffbffff;
    }
    if (iVar1 != 0) break;
    uVar2 = *(int *)((int)this + 0x130) * param_3;
    if (uVar2 < param_2 || uVar2 - param_2 == 0) {
      uVar3 = param_2 - uVar2;
    }
    else {
      uVar3 = 0;
      *(undefined4 *)((int)this + 0x128) = 1;
      *(int *)((int)this + 0x130) = *(int *)((int)this + 0x130) - (int)param_2 / param_3;
      uVar2 = param_2;
    }
    DAT_10009610 = (undefined1 *)((int)this + 0x134);
    for (; param_2 = uVar3, uVar2 != 0; uVar2 = uVar2 - 1) {
      *param_1 = *DAT_10009610;
      DAT_10009610 = DAT_10009610 + 1;
      param_1 = param_1 + 1;
    }
  }
  return iVar1;
}


