
/* ==== FUN_1600_1996 @ 1600:1996 ==== 
 * signature: undefined2 __stdcall16far FUN_1600_1996(undefined4 param_1, ulong param_2, long * param_3, undefined4 * param_4)
 * body: 1600:1996-1600:1a2a
 */

undefined2 __stdcall16far
FUN_1600_1996(undefined4 param_1,ulong param_2,long *param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 extraout_AH;
  
  uVar2 = FUN_11b0_0000((int)param_1,(int)((ulong)param_1 >> 0x10),param_2,param_3,param_4);
  if ((char)uVar2 != '\0') {
    if ((param_2 & 0x100) != 0) {
      *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x811) = 1;
    }
    iVar3 = FUN_1218_0096();
    DAT_1628_2727 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar3 * 0x18 + 10) == 1;
    DAT_1628_26c1 = 1;
    bVar1 = FUN_1050_1830(1,param_2);
    if (!bVar1) {
      DAT_1628_26c1 = bVar1;
    }
    *(undefined1 *)0x4619 = DAT_1628_26c1;
    *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7e2) = 0;
    uVar2 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7e3) =
         *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7e2);
    FUN_1260_0004();
    uVar2 = CONCAT11(extraout_AH,1);
  }
  return uVar2;
}


