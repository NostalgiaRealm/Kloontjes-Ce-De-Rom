
/* ==== FUN_15f8_f218 @ 15f8:f218 ==== 
 * signature: undefined2 __stdcall16far FUN_15f8_f218(long param_1, char * param_2, undefined2 param_3, int param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7)
 * body: 15f8:f218-15f8:f2e6;15f8:f2e8-15f8:f391
 */

undefined2 __stdcall16far
FUN_15f8_f218(long param_1,char *param_2,undefined2 param_3,int param_4,undefined2 param_5,
             undefined2 param_6,undefined2 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined2 unaff_SS;
  undefined1 local_1dc;
  undefined1 local_1db [255];
  undefined1 local_dc [136];
  undefined4 local_54;
  undefined2 local_50;
  undefined1 *local_4c;
  char local_c;
  char local_b;
  char local_a;
  undefined1 local_9;
  
  LSTRCPY();
  iVar2 = LSTRLEN(0x1778,&local_1dc);
  LSTRCPY();
  iVar3 = LSTRLEN(0x1778,local_1db + iVar2);
  (local_1db + iVar2)[iVar3 + 1] = 0;
  FUN_1120_0bea(0x48,(undefined2 *)CONCAT22(unaff_SS,&local_54));
  local_54 = 0x48;
  local_50 = param_7;
  local_4c = &local_1dc;
  cVar1 = *param_2;
  pcVar4 = param_2;
  while ((cVar1 != '\0' && (*pcVar4 != '.'))) {
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar4;
  }
  if (*pcVar4 != '\0') {
    param_2 = pcVar4 + 1;
  }
  local_c = *param_2;
  local_b = param_2[1];
  local_a = param_2[2];
  local_9 = 0;
  ANSIUPPERBUFF((undefined2 *)&DAT_1628_1120,4,&local_c);
  FUN_14d8_001e();
  if (param_4 == 0) {
    iVar2 = GETOPENFILENAME((undefined8 *)&DAT_1628_14d8,&local_54);
  }
  else {
    iVar2 = GETSAVEFILENAME((undefined8 *)&DAT_1628_14d8,&local_54);
  }
  if (iVar2 == 0) {
    FUN_14d8_0024();
    return 0xffff;
  }
  FUN_14d8_0024();
  if ((param_1 != 0) &&
     (iVar2 = OPENFILE((undefined8 *)&DAT_1628_14d8,0x4000,local_dc,unaff_SS), iVar2 != -1)) {
    return 1;
  }
  return 0;
}


