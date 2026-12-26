
/* ==== FUN_15f0_d586 @ 15f0:d586 ==== 
 * signature: undefined __stdcall16far FUN_15f0_d586(undefined4 * param_1, int param_2)
 * body: 15f0:d586-15f0:d607
 */

void __stdcall16far FUN_15f0_d586(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  local_8 = *(int *)((int)*(undefined4 *)*(undefined4 *)0xbcd6 + 0xc);
  if (-1 < local_8 + -1) {
    iVar4 = 0;
    do {
      piVar2 = (int *)*(undefined4 *)0xbcd6;
      iVar1 = ((int *)piVar2)[1];
      iVar3 = *piVar2 + iVar4;
      if ((((*(int *)(iVar3 + 0x14) != -1) && (*(long *)(iVar3 + 0x18) == 6)) &&
          ((undefined4 *)*(int *)(iVar3 + 0x1c) == param_1)) && (*(int *)(iVar3 + 0x1e) == param_2))
      {
        *(undefined4 *)(iVar3 + 0x18) = 0;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        FUN_10c8_0060(param_1,param_2);
      }
      iVar4 = iVar4 + 0xc;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}


