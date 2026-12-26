
/* ==== FUN_0042f664 @ 0042f664 ==== 
 * signature: undefined __stdcall FUN_0042f664(undefined * param_1)
 * body: 0042f664-0042f6e3
 */

void FUN_0042f664(undefined *param_1)

{
  if ((code *)param_1 != DAT_0052d450) {
    if ((((DAT_0052d450 != (code *)0x0) && (DAT_0052d450 != FUN_0042f635)) &&
        (DAT_0052d450 != FUN_0042f638)) &&
       ((DAT_0052d450 != (code *)0x0 && ((DAT_005270fc._1_1_ & 2) == 0)))) {
      (*DAT_005373f4)(DAT_0052d450);
    }
    if (param_1 == (undefined *)0x0) {
      DAT_0052d450 = FUN_0042f635;
    }
    else if (param_1 == (undefined *)0x1) {
      DAT_0052d450 = FUN_0042f638;
    }
    else if ((param_1 == (undefined *)0x0) || ((DAT_005270fc._1_1_ & 2) != 0)) {
      DAT_0052d450 = (code *)param_1;
    }
    else {
      DAT_0052d450 = (code *)(*DAT_0053721c)(param_1,DAT_005373f8);
    }
  }
  return;
}


