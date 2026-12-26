
/* ==== FUN_1218_08c4 @ 1218:08c4 ==== 
 * signature: uint __stdcall16far FUN_1218_08c4(uint param_1, undefined4 param_2)
 * body: 1218:08c4-1218:0947
 */

uint __stdcall16far FUN_1218_08c4(uint param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = 0;
  iVar5 = *(int *)((int)param_2 + 6) - *(int *)((int)param_2 + 2);
  if (param_1 == 0x20) {
    iVar4 = iVar5 * 4;
  }
  else {
    iVar4 = iVar2;
    if (param_1 < 0x21) {
      cVar1 = (char)param_1;
      iVar3 = iVar5;
      if (cVar1 != '\x10') {
        if (cVar1 < '\x11') {
          if (cVar1 == '\x01') {
            iVar4 = (int)(iVar5 + 7 + (iVar5 + 7 >> 0xf & 7U)) >> 3;
          }
          else if (cVar1 == '\x02') {
            iVar4 = (int)(iVar5 + 3 + (iVar5 + 3 >> 0xf & 3U)) >> 2;
          }
          else if (cVar1 == '\x04') {
            iVar4 = (iVar5 + 1) / 2;
          }
          else {
            iVar4 = iVar5;
            if (cVar1 != '\b') {
              iVar4 = iVar2;
            }
          }
          goto LAB_1218_093d;
        }
        if (cVar1 != '\x18') goto LAB_1218_093d;
        iVar3 = iVar5 * 2;
      }
      iVar4 = iVar3 + iVar5;
    }
  }
LAB_1218_093d:
  return iVar4 + 1U & 0xfffe;
}


