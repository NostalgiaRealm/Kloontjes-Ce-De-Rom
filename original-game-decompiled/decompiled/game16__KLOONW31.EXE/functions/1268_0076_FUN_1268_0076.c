
/* ==== FUN_1268_0076 @ 1268:0076 ==== 
 * signature: undefined2 __stdcall16far FUN_1268_0076(undefined2 param_1, undefined4 param_2, uint param_3, undefined2 param_4)
 * body: 1268:0076-1268:00e0;1268:00e2-1268:00e9
 */

undefined2 __stdcall16far
FUN_1268_0076(undefined2 param_1,undefined4 param_2,uint param_3,undefined2 param_4)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long lVar3;
  
  uVar1 = param_3;
  if ((((DAT_1628_0062 & 8) == 0) && (0x200 < param_3)) && (param_3 < 0x20a)) {
    GETPARENT();
    lVar3 = GETWINDOWLONG(0x1778,0x1e);
    uVar2 = (undefined2)((ulong)lVar3 >> 0x10);
    if ((lVar3 != 0) &&
       ((*(char *)((int)lVar3 + 0x6e) == '\0' || (*(char *)((int)lVar3 + 0x6f) == '\0')))) {
      FUN_1300_16ce((undefined4 *)&param_1,unaff_SS,param_4);
      SENDMESSAGE(0x1300,param_1,param_2,uVar1);
      return 1;
    }
  }
  return 0;
}


