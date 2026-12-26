
/* ==== FUN_1000c940 @ 1000c940 ==== 
 * signature: undefined __cdecl FUN_1000c940(int param_1, undefined4 param_2, HWND param_3)
 * body: 1000c940-1000ca07
 */

void __cdecl FUN_1000c940(int param_1,undefined4 param_2,HWND param_3)

{
  HGLOBAL pvVar1;
  int *piVar2;
  tagRECT local_58;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_10 [4];
  
  pvVar1 = (HGLOBAL)FUN_100094d0(*(undefined4 **)(*(int *)(param_1 + 4) + 0x1c),1);
  GetClientRect(param_3,&local_58);
  SetRect(&local_58,local_58.left + 10,local_58.top + 7,local_58.right + -10,local_58.bottom + -7);
  if (pvVar1 != (HGLOBAL)0x0) {
    FUN_10009b50(pvVar1,&local_38);
    piVar2 = (int *)FUN_1000c7e0(local_10,local_34,local_30,&local_58.left);
    local_48 = *piVar2;
    local_44 = piVar2[1];
    local_40 = piVar2[2];
    local_3c = piVar2[3];
    SetRect((LPRECT)(*(int *)(param_1 + 4) + 0x19c),local_48,local_44,local_40,local_3c);
  }
  return;
}


