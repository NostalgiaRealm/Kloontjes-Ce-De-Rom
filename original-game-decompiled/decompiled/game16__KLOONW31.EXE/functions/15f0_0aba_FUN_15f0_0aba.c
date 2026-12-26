
/* ==== FUN_15f0_0aba @ 15f0:0aba ==== 
 * signature: undefined2 __stdcall16far FUN_15f0_0aba(char param_1, int * param_2)
 * body: 15f0:0aba-15f0:0b6a;15f0:0b6c-15f0:0b73
 */

uint __stdcall16far FUN_15f0_0aba(char param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined1 extraout_AH;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long local_e;
  undefined4 uStack_a;
  ulong local_6;
  
  if (*(int *)0xbcc2 == 2) {
    piVar1 = (int *)*(undefined4 *)0xbcb2;
    iVar3 = *(int *)0xbcba - (0x10 - *piVar1);
    local_e = *(long *)(iVar3 + 8);
    uStack_a = *(undefined4 *)(iVar3 + 0xc);
    if (param_1 == '\0') {
      uVar2 = FUN_15f0_05f4((long *)CONCAT22(unaff_SS,&local_6),(long *)CONCAT22(unaff_SS,&local_e),
                            param_2);
    }
    else {
      uVar2 = FUN_15f0_04a8((ulong *)CONCAT22(unaff_SS,&local_6),(long *)CONCAT22(unaff_SS,&local_e)
                            ,param_2);
    }
    if ((char)uVar2 != '\0') {
      uVar4 = (undefined2)((ulong)*(undefined4 *)param_2 >> 0x10);
      iVar3 = (int)*(undefined4 *)param_2;
      FUN_1058_078a(*(long *)(iVar3 + (int)local_6 * 8 + 0x14),
                    (long *)*(undefined4 *)(iVar3 + (int)local_6 * 8 + 0x18));
      FUN_10c8_0122(local_6,(undefined4 *)(int *)param_2,(int)((ulong)param_2 >> 0x10));
      return CONCAT11(extraout_AH,1);
    }
  }
  else {
    uVar2 = FUN_14f0_013c();
  }
  return uVar2 & 0xff00;
}


