#include <Geode/Geode.hpp>
#include <alphalaneous.alphas_geode_utils/include/ObjectModify.hpp>
#include "BlurAPI.hpp"

using namespace geode::prelude;

class $baseModify(BlurFLAlertLayer, FLAlertLayer) {
	void modify() {
		if (typeinfo_cast<ColorSelectLiveOverlay*>(this) || typeinfo_cast<HSVLiveOverlay*>(this)) return;

		if (m_noElasticity) {
			setOpacity(getOpacity() / 1.5f);
		}

		auto node = CCLayerColor::create();
		node->setContentSize(CCDirector::get()->getWinSize());
		node->setZOrder(-1);
		node->ignoreAnchorPointForPosition(false);
		node->setAnchorPoint({0, 0});
	
		addChild(node);

		BlurAPI::addBlur(node);
	}
};