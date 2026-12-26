
/* ==== FUN_1350_1306 @ 1350:1306 ==== 
 * signature: undefined __stdcall16far FUN_1350_1306(undefined4 * param_1, undefined2 param_2)
 * body: 1350:1306-1350:13a7
 */

void __stdcall16far FUN_1350_1306(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 unaff_SS;
  int *piVar4;
  ulong uVar5;
  undefined4 uVar6;
  int local_6 [2];
  
  uVar1 = FUN_1350_016e((int *)CONCAT22(unaff_SS,local_6),(undefined4 *)CONCAT22(param_2,param_1));
  if (local_6[0] != 0) {
    piVar4 = (int *)GLOBALLOCK();
    uVar2 = 2;
    uVar5 = FUN_1008_01d2(uVar1,(int)uVar1 >> 0xf,0x18,0);
    puVar3 = (undefined2 *)&DAT_1628_1078;
    uVar2 = FUN_1078_031e(uVar5,uVar2);
    if (uVar2 != 0) {
      uVar5 = (ulong)uVar2;
      uVar6 = GLOBALLOCK();
      FUN_1200_0ee5((int)uVar6,(int)((ulong)uVar6 >> 0x10),(int *)piVar4,
                    (int)((ulong)piVar4 >> 0x10),uVar1);
      GLOBALUNLOCK((char *)s__C_FILE_INFO__1628_11fe + 2,uVar2,uVar5);
      puVar3 = (undefined2 *)0x10c0;
      FUN_10c0_056a(uVar2);
    }
    GLOBALUNLOCK(puVar3,local_6[0]);
    FUN_10c0_056a(local_6[0]);
  }
  return;
}


