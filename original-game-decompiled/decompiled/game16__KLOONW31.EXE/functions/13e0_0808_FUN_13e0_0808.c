
/* ==== FUN_13e0_0808 @ 13e0:0808 ==== 
 * signature: undefined __stdcall16far FUN_13e0_0808(undefined4 param_1, long * param_2, int param_3, undefined2 param_4, undefined4 param_5, undefined4 param_6, undefined1 param_7)
 * body: 13e0:0808-13e0:088d
 */

void __stdcall16far
FUN_13e0_0808(undefined4 param_1,long *param_2,int param_3,undefined2 param_4,undefined4 param_5,
             long param_6,undefined1 param_7)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined2 in_DX;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 local_6;
  
  uVar1 = FUN_15c8_0474(param_6);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_1010_0052(param_6);
    *(undefined1 *)(iVar2 + 0xe) = param_7;
    uVar5 = FUN_1040_06dc(param_1,CONCAT22((int)param_5,param_4),(int)((ulong)param_5 >> 0x10),
                          param_6);
    uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
    piVar3 = (int *)FUN_1010_0052(param_6);
    local_6 = (int *)CONCAT22(uVar4,piVar3);
    if ((char)piVar3[7] != '\0') {
      FUN_1220_0596(4,param_6);
      if (param_3 != 0 || param_2 != (long *)0x0) {
        FUN_15c0_f494(param_2,param_3,1,local_6);
        FUN_1058_0774((long *)CONCAT22(param_3,param_2));
      }
    }
  }
  return;
}


