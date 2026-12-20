#include <linux/export.h>
#include <linux/spinlock.h>

#include "composite_module.h"

static DEFINE_SPINLOCK(composite_module_lock);
static int composite_module_total;

int composite_module_record(int value)
{
	int total;

	spin_lock(&composite_module_lock);
	composite_module_total += value;
	total = composite_module_total;
	spin_unlock(&composite_module_lock);
	return total;
}
EXPORT_SYMBOL_GPL(composite_module_record);
