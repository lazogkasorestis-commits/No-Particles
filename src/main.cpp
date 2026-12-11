#include <Geode/Geode.hpp>
#include <Geode/modify/PlayerObject.hpp>

using namespace geode::prelude;

static void silence(CCParticleSystemQuad* particles) {
    if (!particles) return;
    particles->setVisible(false);
    particles->stopSystem();
}

class $modify(NoParticlesPlayer, PlayerObject) {
    void update(float dt) {
        PlayerObject::update(dt);

        auto mod = Mod::get();
        if (!mod->getSettingValue<bool>("enabled")) return;

        if (mod->getSettingValue<bool>("vehicle-particles")) {
            silence(m_shipClickParticles);
            silence(m_vehicleGroundParticles);
            silence(m_ufoClickParticles);
        }
        if (mod->getSettingValue<bool>("ground-particles")) {
            silence(m_playerGroundParticles);
            silence(m_landParticles0);
            silence(m_landParticles1);
        }
        if (mod->getSettingValue<bool>("trail-particles")) {
            silence(m_trailingParticles);
        }
        if (mod->getSettingValue<bool>("burst-particles")) {
            silence(m_dashParticles);
            silence(m_swingBurstParticles1);
            silence(m_swingBurstParticles2);
        }
    }
};
