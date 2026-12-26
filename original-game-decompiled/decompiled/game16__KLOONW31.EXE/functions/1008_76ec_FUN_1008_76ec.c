
/* ==== FUN_1008_76ec @ 1008:76ec ==== 
 * signature: undefined __cdecl16far FUN_1008_76ec(void)
 * body: 1008:76ec-1008:7798
 */

void __cdecl16far FUN_1008_76ec(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  int unaff_BP;
  undefined2 unaff_CS;
  code *pcVar7;
  undefined4 *puVar8;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  int local_2e;
  undefined4 *local_10;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  uint *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (uint *)&UINT_1628_1628;
  FUN_1008_769e();
  FUN_1008_766a();
  local_6 = GETMODULEHANDLE(unaff_CS,(char *)s_QTNOTIFY_1628_197d);
  if ((local_6 != 0) &&
     (puVar4 = (undefined4 *)LOADLIBRARY(0x1778,(char *)s_toolhelp_dll_1628_1986),
     (undefined4 *)&DAT_1628_0020 < puVar4)) {
    local_a = (code *)GETPROCADDRESS(0x1778,0x1993,(uint *)&UINT_1628_1628);
    puVar8 = puVar4;
    pcVar7 = (code *)GETPROCADDRESS(0x1778,0x1997,(uint *)&UINT_1628_1628);
    uVar6 = (undefined2)((ulong)pcVar7 >> 0x10);
    puVar2 = local_10;
    local_e = (code *)CONCAT22(uVar6,(code *)local_e);
    if ((local_a != (code *)0x0) &&
       (local_e = (code *)CONCAT22(uVar6,(code *)local_e), pcVar7 != (code *)0x0)) {
      local_38 = 0x28;
      local_36 = 0;
      local_e = pcVar7;
      iVar5 = (*(code *)local_a)(0x1778,&local_38);
      iVar1 = local_6;
      puVar3 = puVar4;
      puVar2 = local_10;
      while (local_10 = puVar3, iVar5 != 0) {
        if (local_2e == iVar1) {
          puVar8 = (undefined4 *)0x1778;
          DIRECTEDYIELD(0x1778,local_34);
          puVar2 = local_10;
          break;
        }
        puVar8 = (undefined4 *)&local_38;
        iVar5 = (*(code *)local_e)(0x1778,puVar8);
        puVar3 = local_10;
        puVar2 = local_10;
      }
    }
    local_10 = puVar2;
    FREELIBRARY(0x1778,puVar4,puVar8);
  }
  return;
}


