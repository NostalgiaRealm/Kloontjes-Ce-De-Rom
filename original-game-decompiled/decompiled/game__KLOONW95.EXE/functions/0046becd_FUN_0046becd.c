
/* ==== FUN_0046becd @ 0046becd ==== 
 * signature: undefined4 __stdcall FUN_0046becd(undefined4 param_1, int * param_2)
 * body: 0046becd-0046c036
 */

undefined4 FUN_0046becd(undefined4 param_1,int *param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  short sVar6;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar4 = (undefined1 *)(*param_2 + 6);
  if ((DAT_00528a78 == (int *)0x0) || ((undefined1 *)*DAT_00528a78 == (undefined1 *)0x0)) {
    if (DAT_00528a74 == 0) {
      FUN_0046be7b();
    }
    local_8._2_2_ = 0;
    do {
      local_c = (undefined1 *)((uint)local_c & 0xffff);
      do {
        uVar2 = 0;
        do {
          iVar1 = (int)(short)uVar2;
          uVar3 = uVar2 | local_c._2_2_ << 5 | local_8._2_2_ << 10;
          uVar2 = uVar2 + 1;
          puVar4[uVar3] =
               (int)(short)(&DAT_005341d8)[iVar1] + (int)(short)(&DAT_00534198)[local_c._2_2_] +
               (int)(short)(&DAT_00534218)[local_8._2_2_] < 0x60e;
        } while ((short)uVar2 < 0x20);
        sVar6 = local_c._2_2_ + 1;
        local_c = (undefined1 *)CONCAT22(sVar6,(undefined2)local_c);
      } while (sVar6 < 0x20);
      local_8._2_2_ = local_8._2_2_ + 1;
    } while (local_8._2_2_ < 0x20);
    if (DAT_00528a78 == (int *)0x0) {
      DAT_00528a78 = FUN_004a7c33(2000);
    }
    else {
      FUN_004a7e79(DAT_00528a78,2000);
    }
    if ((DAT_00528a78 != (int *)0x0) && (*DAT_00528a78 != 0)) {
      local_8 = (undefined1 *)*DAT_00528a78;
      local_c = puVar4;
      FUN_004f3021(&local_c,&local_8,0x7fff);
      *local_8 = *local_c;
      local_8 = local_8 + 1;
      FUN_004a7e79(DAT_00528a78,(int)local_8 - *DAT_00528a78);
    }
  }
  else {
    sVar6 = 0x7fff;
    puVar5 = &local_8;
    local_c = (undefined1 *)*DAT_00528a78;
    local_8 = puVar4;
    iVar1 = FUN_004a7e53((int)DAT_00528a78);
    FUN_004f2b2b(&local_c,iVar1,puVar5,sVar6);
    *local_8 = *local_c;
  }
  return 1;
}


