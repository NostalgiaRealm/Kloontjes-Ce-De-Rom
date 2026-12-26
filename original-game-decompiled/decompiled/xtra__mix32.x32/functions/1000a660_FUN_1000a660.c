
/* ==== FUN_1000a660 @ 1000a660 ==== 
 * signature: int __cdecl FUN_1000a660(undefined4 param_1, undefined * param_2, undefined4 param_3)
 * body: 1000a660-1000a7c5
 */

/* WARNING: Type propagation algorithm not settling */

int __cdecl FUN_1000a660(undefined4 param_1,undefined *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  size_t _Size;
  DWORD dwIndex;
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  dwIndex = 0;
  iVar2 = RegEnumKeyA((HKEY)0x80000000,0,local_104,0x104);
  do {
    if (iVar2 != 0) {
      return 0;
    }
    bVar1 = FUN_1000a7d0((HKEY)0x80000000,local_104,s__shell_open_command_1001c140,0x104,local_208);
    if (bVar1) {
      if (local_208[0] == '\"') {
        pcVar3 = FUN_100123f8((char *)((int)local_208 + 1),(char *)&DAT_1001c13c);
        if (pcVar3 == (char *)0x0) {
          local_208[0] = '\0';
        }
        else {
          _Size = (int)pcVar3 - ((int)local_208 + 1U);
          FID_conflict__memcpy(local_208,(void *)((int)local_208 + 1),_Size);
          local_208[_Size] = '\0';
        }
      }
      else {
        pcVar3 = FUN_100123f8(local_208,&DAT_1001c134);
        if ((pcVar3 == (char *)0x0) &&
           (pcVar3 = FUN_100123f8(local_208,&DAT_1001c12c), pcVar3 == (char *)0x0)) {
          local_208[0] = '\0';
        }
        else {
          pcVar3[4] = '\0';
        }
      }
      if ((local_208[0] != '\0') && (local_208[0] != '%')) {
        FUN_1000a870(local_208,local_104,0x104);
        iVar2 = (*(code *)param_2)(local_104,local_208,0,&DAT_1001b2a8,param_1,4,param_3);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
    }
    dwIndex = dwIndex + 1;
    iVar2 = RegEnumKeyA((HKEY)0x80000000,dwIndex,local_104,0x104);
  } while( true );
}


