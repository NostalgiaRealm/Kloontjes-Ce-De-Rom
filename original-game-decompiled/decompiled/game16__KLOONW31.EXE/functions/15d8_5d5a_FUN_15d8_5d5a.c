
/* ==== FUN_15d8_5d5a @ 15d8:5d5a ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_5d5a(uint param_1, int param_2, undefined4 param_3)
 * body: 15d8:5d5a-15d8:5d96;15d8:5d98-15d8:5e24;15d8:5e26-15d8:5e33
 */

undefined4 __stdcall16far FUN_15d8_5d5a(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  uVar1 = DAT_1620_7a94;
  if (((-1 < param_2) && (param_2 < 1)) && (param_1 < 0x47)) {
    puVar4 = (uint *)((ulong)param_3 >> 0x10);
    iVar3 = (int)param_3;
    if (*(char *)(iVar3 + 0x5f2b) == '\0') {
      iVar2 = iVar3 + 0x30;
    }
    else {
      iVar2 = iVar3 + 0xfc0;
    }
    *(undefined1 *)(iVar2 + 6) = 0xf7;
    if (*(char *)(iVar3 + 0x5f2b) == '\0') {
      iVar2 = iVar3 + 0x30;
    }
    else {
      iVar2 = iVar3 + 0xfc0;
    }
    *(uint *)(iVar2 + 4) = param_1;
    if (*(char *)(iVar3 + 0x5f2b) != '\0') {
      if (*(long *)(iVar3 + 0xfc0) == 0) {
        FUN_15d0_eb8a(0,(long)(*(int *)(iVar3 + 0x5f1a) + *(int *)(iVar3 + 0x5f1c)),1,uVar1,
                      (char *)CONCAT22(puVar4,(char *)(iVar3 + 0x1f50)),(char *)(iVar3 + 0xfc0),
                      puVar4,(int *)*(undefined4 *)(iVar3 + 0xc));
      }
      else {
        FUN_15d0_e4e8(1,param_3);
      }
    }
    return 0;
  }
  return 0x80040001;
}


