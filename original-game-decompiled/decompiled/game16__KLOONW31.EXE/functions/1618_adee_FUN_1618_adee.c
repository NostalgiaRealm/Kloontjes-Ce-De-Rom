
/* ==== FUN_1618_adee @ 1618:adee ==== 
 * signature: undefined __cdecl16far FUN_1618_adee(undefined4 param_1, undefined4 * param_2, undefined1 * param_3, undefined2 param_4, undefined2 param_5)
 * body: 1618:adee-1618:ae4d
 */

void __cdecl16far
FUN_1618_adee(undefined4 param_1,undefined4 *param_2,undefined1 *param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  byte *pbVar2;
  undefined2 in_DX;
  int iVar3;
  undefined2 uVar4;
  uint *unaff_CS;
  
  *param_3 = 0;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0x26) == 0 && *(int *)(iVar3 + 0x24) == 0) {
    unaff_CS = (uint *)&UINT_1628_1588;
    pbVar2 = FUN_1588_08f4((undefined4 *)
                           CONCAT22(*(undefined2 *)(iVar3 + 0xe),
                                    (undefined4 *)*(undefined2 *)(iVar3 + 0xc)),
                           (byte *)((char *)s_R6021___no_main_procedure_1628_2184 + 10),0x1590);
    *(undefined2 *)(iVar3 + 0x24) = pbVar2;
    *(undefined2 *)(iVar3 + 0x26) = in_DX;
  }
  puVar1 = (undefined2 *)((int)*param_2 + 0x14);
  (*(code *)*puVar1)(unaff_CS,param_2,9,0,param_3,param_4,param_5,*(undefined2 *)(iVar3 + 0x24),
                     *(undefined2 *)(iVar3 + 0x26));
  return;
}


