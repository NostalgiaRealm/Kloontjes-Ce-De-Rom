
/* ==== FUN_15d8_5e94 @ 15d8:5e94 ==== 
 * signature: undefined __stdcall16far FUN_15d8_5e94(long param_1, undefined4 param_2)
 * body: 15d8:5e94-15d8:5ec0;15d8:5ec2-15d8:5ee6;15d8:5ee8-15d8:5f51
 */

void __stdcall16far FUN_15d8_5e94(long param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  uVar1 = DAT_1620_7a94;
  iVar3 = (int)param_2;
  puVar4 = (uint *)((ulong)param_2 >> 0x10);
  if (param_1 == 0) {
    if (*(char *)(iVar3 + 0x5f2b) == '\0') {
      iVar2 = iVar3 + 0x30;
    }
    else {
      iVar2 = iVar3 + 0xfc0;
    }
    *(undefined1 *)(iVar2 + 6) = 0;
  }
  else {
    if (*(char *)(iVar3 + 0x5f2b) == '\0') {
      iVar2 = iVar3 + 0x30;
    }
    else {
      iVar2 = iVar3 + 0xfc0;
    }
    *(undefined1 *)(iVar2 + 6) = 0xf8;
  }
  if (*(char *)(iVar3 + 0x5f2b) != '\0') {
    if (*(long *)(iVar3 + 0xfc0) == 0) {
      FUN_15d0_eb8a(0,(long)(*(int *)(iVar3 + 0x5f1a) + *(int *)(iVar3 + 0x5f1c)),1,uVar1,
                    (char *)CONCAT22(puVar4,(char *)(iVar3 + 0x1f50)),(char *)(iVar3 + 0xfc0),puVar4
                    ,(int *)*(undefined4 *)(iVar3 + 0xc));
    }
    else {
      FUN_15d0_e4e8(1,param_2);
    }
  }
  return;
}


