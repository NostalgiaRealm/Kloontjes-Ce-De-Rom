
/* ==== FUN_00496b98 @ 00496b98 ==== 
 * signature: undefined __stdcall FUN_00496b98(short param_1, undefined4 param_2, undefined4 param_3)
 * body: 00496b98-00496c2e
 */

void FUN_00496b98(short param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = FUN_00496a05(&param_1,'\0');
  if (cVar1 != '\0') {
    cVar1 = FUN_00496a05((short *)&param_2,'\0');
    if (cVar1 != '\0') {
      iVar3 = param_1 * 8 + DAT_0052e60a;
      local_1c = *(undefined4 *)(iVar3 + 0x1b48);
      local_18 = *(undefined4 *)(iVar3 + 0x1b4c);
      iVar3 = (short)param_2 * 8 + DAT_0052e60a;
      local_c = *(undefined4 *)(iVar3 + 0x1b48);
      local_8 = *(undefined4 *)(iVar3 + 0x1b4c);
      uVar2 = FUN_004dc388((ushort *)&local_c);
      uVar4 = CONCAT44(local_8,local_14);
      if ((char)uVar2 != '\0') {
        uVar4 = FUN_004393ec((short)param_2);
        local_c = (undefined4)uVar4;
      }
      local_8 = (undefined4)((ulonglong)uVar4 >> 0x20);
      local_14 = (undefined4)uVar4;
      FUN_004f84bc(&local_1c,&local_c,(short)param_3);
    }
  }
  return;
}


