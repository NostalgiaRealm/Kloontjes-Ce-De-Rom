
/* ==== FUN_004421c2 @ 004421c2 ==== 
 * signature: undefined2 __stdcall FUN_004421c2(undefined4 param_1, undefined4 param_2)
 * body: 004421c2-004422c0
 */

/* WARNING: Removing unreachable block (ram,0x00442272) */

undefined2 FUN_004421c2(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 unaff_EBP;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  piVar4 = (int *)FUN_0041701e(param_2);
  if (*(int *)((int)piVar4 + 0x2a) == 0) {
    uVar5 = FUN_0041f7c6(param_2,&local_6);
    uVar3 = DAT_0052e600;
    if ((char)uVar5 != '\0') {
      if ((*(byte *)(piVar4 + 3) & 0x40) == 0) {
        if ((piVar4[5] != 0) || (cVar1 = FUN_00414b16(piVar4), cVar1 == '\0')) {
          cVar1 = FUN_004bed73(200000,1);
          if ((cVar1 == '\0') || (DAT_0052d4ef != '\0')) {
            DAT_0052e600 = 0xff94;
            DAT_0052e61a = 1;
            return 0xff94;
          }
          uVar2 = FUN_004becee(0);
          *(undefined4 *)((int)piVar4 + 0x2a) = 0;
          FUN_004becee(uVar2);
          *(byte *)(piVar4 + 3) = *(byte *)(piVar4 + 3) | 0x40;
          DAT_0052e600 = 0xffce;
          DAT_0052e61a = 1;
        }
      }
      else {
        DAT_0052e600 = 0xffd5;
      }
      uVar3 = DAT_0052e600;
      FUN_0041f71c(param_2,local_6);
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


