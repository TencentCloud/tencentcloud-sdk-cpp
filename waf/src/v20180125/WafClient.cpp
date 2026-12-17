/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <tencentcloud/waf/v20180125/WafClient.h>
#include <tencentcloud/core/Executor.h>
#include <tencentcloud/core/Runnable.h>

using namespace TencentCloud;
using namespace TencentCloud::Waf::V20180125;
using namespace TencentCloud::Waf::V20180125::Model;
using namespace std;

namespace
{
    const string VERSION = "2018-01-25";
    const string ENDPOINT = "waf.tencentcloudapi.com";
}

WafClient::WafClient(const Credential &credential, const string &region) :
    WafClient(credential, region, ClientProfile())
{
}

WafClient::WafClient(const Credential &credential, const string &region, const ClientProfile &profile) :
    AbstractClient(ENDPOINT, VERSION, credential, region, profile)
{
}


WafClient::AddAntiFakeUrlOutcome WafClient::AddAntiFakeUrl(const AddAntiFakeUrlRequest &request)
{
    auto outcome = MakeRequest(request, "AddAntiFakeUrl");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AddAntiFakeUrlResponse rsp = AddAntiFakeUrlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AddAntiFakeUrlOutcome(rsp);
        else
            return AddAntiFakeUrlOutcome(o.GetError());
    }
    else
    {
        return AddAntiFakeUrlOutcome(outcome.GetError());
    }
}

void WafClient::AddAntiFakeUrlAsync(const AddAntiFakeUrlRequest& request, const AddAntiFakeUrlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AddAntiFakeUrlRequest&;
    using Resp = AddAntiFakeUrlResponse;

    DoRequestAsync<Req, Resp>(
        "AddAntiFakeUrl", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::AddAntiFakeUrlOutcomeCallable WafClient::AddAntiFakeUrlCallable(const AddAntiFakeUrlRequest &request)
{
    const auto prom = std::make_shared<std::promise<AddAntiFakeUrlOutcome>>();
    AddAntiFakeUrlAsync(
    request,
    [prom](
        const WafClient*,
        const AddAntiFakeUrlRequest&,
        AddAntiFakeUrlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::AddAntiInfoLeakRulesOutcome WafClient::AddAntiInfoLeakRules(const AddAntiInfoLeakRulesRequest &request)
{
    auto outcome = MakeRequest(request, "AddAntiInfoLeakRules");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AddAntiInfoLeakRulesResponse rsp = AddAntiInfoLeakRulesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AddAntiInfoLeakRulesOutcome(rsp);
        else
            return AddAntiInfoLeakRulesOutcome(o.GetError());
    }
    else
    {
        return AddAntiInfoLeakRulesOutcome(outcome.GetError());
    }
}

void WafClient::AddAntiInfoLeakRulesAsync(const AddAntiInfoLeakRulesRequest& request, const AddAntiInfoLeakRulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AddAntiInfoLeakRulesRequest&;
    using Resp = AddAntiInfoLeakRulesResponse;

    DoRequestAsync<Req, Resp>(
        "AddAntiInfoLeakRules", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::AddAntiInfoLeakRulesOutcomeCallable WafClient::AddAntiInfoLeakRulesCallable(const AddAntiInfoLeakRulesRequest &request)
{
    const auto prom = std::make_shared<std::promise<AddAntiInfoLeakRulesOutcome>>();
    AddAntiInfoLeakRulesAsync(
    request,
    [prom](
        const WafClient*,
        const AddAntiInfoLeakRulesRequest&,
        AddAntiInfoLeakRulesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::AddAreaBanAreasOutcome WafClient::AddAreaBanAreas(const AddAreaBanAreasRequest &request)
{
    auto outcome = MakeRequest(request, "AddAreaBanAreas");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AddAreaBanAreasResponse rsp = AddAreaBanAreasResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AddAreaBanAreasOutcome(rsp);
        else
            return AddAreaBanAreasOutcome(o.GetError());
    }
    else
    {
        return AddAreaBanAreasOutcome(outcome.GetError());
    }
}

void WafClient::AddAreaBanAreasAsync(const AddAreaBanAreasRequest& request, const AddAreaBanAreasAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AddAreaBanAreasRequest&;
    using Resp = AddAreaBanAreasResponse;

    DoRequestAsync<Req, Resp>(
        "AddAreaBanAreas", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::AddAreaBanAreasOutcomeCallable WafClient::AddAreaBanAreasCallable(const AddAreaBanAreasRequest &request)
{
    const auto prom = std::make_shared<std::promise<AddAreaBanAreasOutcome>>();
    AddAreaBanAreasAsync(
    request,
    [prom](
        const WafClient*,
        const AddAreaBanAreasRequest&,
        AddAreaBanAreasOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::AddAttackWhiteRuleOutcome WafClient::AddAttackWhiteRule(const AddAttackWhiteRuleRequest &request)
{
    auto outcome = MakeRequest(request, "AddAttackWhiteRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AddAttackWhiteRuleResponse rsp = AddAttackWhiteRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AddAttackWhiteRuleOutcome(rsp);
        else
            return AddAttackWhiteRuleOutcome(o.GetError());
    }
    else
    {
        return AddAttackWhiteRuleOutcome(outcome.GetError());
    }
}

void WafClient::AddAttackWhiteRuleAsync(const AddAttackWhiteRuleRequest& request, const AddAttackWhiteRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AddAttackWhiteRuleRequest&;
    using Resp = AddAttackWhiteRuleResponse;

    DoRequestAsync<Req, Resp>(
        "AddAttackWhiteRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::AddAttackWhiteRuleOutcomeCallable WafClient::AddAttackWhiteRuleCallable(const AddAttackWhiteRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<AddAttackWhiteRuleOutcome>>();
    AddAttackWhiteRuleAsync(
    request,
    [prom](
        const WafClient*,
        const AddAttackWhiteRuleRequest&,
        AddAttackWhiteRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::AddBatchCustomRuleOutcome WafClient::AddBatchCustomRule(const AddBatchCustomRuleRequest &request)
{
    auto outcome = MakeRequest(request, "AddBatchCustomRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AddBatchCustomRuleResponse rsp = AddBatchCustomRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AddBatchCustomRuleOutcome(rsp);
        else
            return AddBatchCustomRuleOutcome(o.GetError());
    }
    else
    {
        return AddBatchCustomRuleOutcome(outcome.GetError());
    }
}

void WafClient::AddBatchCustomRuleAsync(const AddBatchCustomRuleRequest& request, const AddBatchCustomRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AddBatchCustomRuleRequest&;
    using Resp = AddBatchCustomRuleResponse;

    DoRequestAsync<Req, Resp>(
        "AddBatchCustomRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::AddBatchCustomRuleOutcomeCallable WafClient::AddBatchCustomRuleCallable(const AddBatchCustomRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<AddBatchCustomRuleOutcome>>();
    AddBatchCustomRuleAsync(
    request,
    [prom](
        const WafClient*,
        const AddBatchCustomRuleRequest&,
        AddBatchCustomRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::AddBatchCustomWhiteRuleOutcome WafClient::AddBatchCustomWhiteRule(const AddBatchCustomWhiteRuleRequest &request)
{
    auto outcome = MakeRequest(request, "AddBatchCustomWhiteRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AddBatchCustomWhiteRuleResponse rsp = AddBatchCustomWhiteRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AddBatchCustomWhiteRuleOutcome(rsp);
        else
            return AddBatchCustomWhiteRuleOutcome(o.GetError());
    }
    else
    {
        return AddBatchCustomWhiteRuleOutcome(outcome.GetError());
    }
}

void WafClient::AddBatchCustomWhiteRuleAsync(const AddBatchCustomWhiteRuleRequest& request, const AddBatchCustomWhiteRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AddBatchCustomWhiteRuleRequest&;
    using Resp = AddBatchCustomWhiteRuleResponse;

    DoRequestAsync<Req, Resp>(
        "AddBatchCustomWhiteRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::AddBatchCustomWhiteRuleOutcomeCallable WafClient::AddBatchCustomWhiteRuleCallable(const AddBatchCustomWhiteRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<AddBatchCustomWhiteRuleOutcome>>();
    AddBatchCustomWhiteRuleAsync(
    request,
    [prom](
        const WafClient*,
        const AddBatchCustomWhiteRuleRequest&,
        AddBatchCustomWhiteRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::AddBlockPageOutcome WafClient::AddBlockPage(const AddBlockPageRequest &request)
{
    auto outcome = MakeRequest(request, "AddBlockPage");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AddBlockPageResponse rsp = AddBlockPageResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AddBlockPageOutcome(rsp);
        else
            return AddBlockPageOutcome(o.GetError());
    }
    else
    {
        return AddBlockPageOutcome(outcome.GetError());
    }
}

void WafClient::AddBlockPageAsync(const AddBlockPageRequest& request, const AddBlockPageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AddBlockPageRequest&;
    using Resp = AddBlockPageResponse;

    DoRequestAsync<Req, Resp>(
        "AddBlockPage", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::AddBlockPageOutcomeCallable WafClient::AddBlockPageCallable(const AddBlockPageRequest &request)
{
    const auto prom = std::make_shared<std::promise<AddBlockPageOutcome>>();
    AddBlockPageAsync(
    request,
    [prom](
        const WafClient*,
        const AddBlockPageRequest&,
        AddBlockPageOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::AddBypassAllRuleOutcome WafClient::AddBypassAllRule(const AddBypassAllRuleRequest &request)
{
    auto outcome = MakeRequest(request, "AddBypassAllRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AddBypassAllRuleResponse rsp = AddBypassAllRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AddBypassAllRuleOutcome(rsp);
        else
            return AddBypassAllRuleOutcome(o.GetError());
    }
    else
    {
        return AddBypassAllRuleOutcome(outcome.GetError());
    }
}

void WafClient::AddBypassAllRuleAsync(const AddBypassAllRuleRequest& request, const AddBypassAllRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AddBypassAllRuleRequest&;
    using Resp = AddBypassAllRuleResponse;

    DoRequestAsync<Req, Resp>(
        "AddBypassAllRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::AddBypassAllRuleOutcomeCallable WafClient::AddBypassAllRuleCallable(const AddBypassAllRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<AddBypassAllRuleOutcome>>();
    AddBypassAllRuleAsync(
    request,
    [prom](
        const WafClient*,
        const AddBypassAllRuleRequest&,
        AddBypassAllRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::AddCustomRuleOutcome WafClient::AddCustomRule(const AddCustomRuleRequest &request)
{
    auto outcome = MakeRequest(request, "AddCustomRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AddCustomRuleResponse rsp = AddCustomRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AddCustomRuleOutcome(rsp);
        else
            return AddCustomRuleOutcome(o.GetError());
    }
    else
    {
        return AddCustomRuleOutcome(outcome.GetError());
    }
}

void WafClient::AddCustomRuleAsync(const AddCustomRuleRequest& request, const AddCustomRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AddCustomRuleRequest&;
    using Resp = AddCustomRuleResponse;

    DoRequestAsync<Req, Resp>(
        "AddCustomRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::AddCustomRuleOutcomeCallable WafClient::AddCustomRuleCallable(const AddCustomRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<AddCustomRuleOutcome>>();
    AddCustomRuleAsync(
    request,
    [prom](
        const WafClient*,
        const AddCustomRuleRequest&,
        AddCustomRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::AddCustomWhiteRuleOutcome WafClient::AddCustomWhiteRule(const AddCustomWhiteRuleRequest &request)
{
    auto outcome = MakeRequest(request, "AddCustomWhiteRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AddCustomWhiteRuleResponse rsp = AddCustomWhiteRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AddCustomWhiteRuleOutcome(rsp);
        else
            return AddCustomWhiteRuleOutcome(o.GetError());
    }
    else
    {
        return AddCustomWhiteRuleOutcome(outcome.GetError());
    }
}

void WafClient::AddCustomWhiteRuleAsync(const AddCustomWhiteRuleRequest& request, const AddCustomWhiteRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AddCustomWhiteRuleRequest&;
    using Resp = AddCustomWhiteRuleResponse;

    DoRequestAsync<Req, Resp>(
        "AddCustomWhiteRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::AddCustomWhiteRuleOutcomeCallable WafClient::AddCustomWhiteRuleCallable(const AddCustomWhiteRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<AddCustomWhiteRuleOutcome>>();
    AddCustomWhiteRuleAsync(
    request,
    [prom](
        const WafClient*,
        const AddCustomWhiteRuleRequest&,
        AddCustomWhiteRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::AddDomainWhiteRuleOutcome WafClient::AddDomainWhiteRule(const AddDomainWhiteRuleRequest &request)
{
    auto outcome = MakeRequest(request, "AddDomainWhiteRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AddDomainWhiteRuleResponse rsp = AddDomainWhiteRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AddDomainWhiteRuleOutcome(rsp);
        else
            return AddDomainWhiteRuleOutcome(o.GetError());
    }
    else
    {
        return AddDomainWhiteRuleOutcome(outcome.GetError());
    }
}

void WafClient::AddDomainWhiteRuleAsync(const AddDomainWhiteRuleRequest& request, const AddDomainWhiteRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AddDomainWhiteRuleRequest&;
    using Resp = AddDomainWhiteRuleResponse;

    DoRequestAsync<Req, Resp>(
        "AddDomainWhiteRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::AddDomainWhiteRuleOutcomeCallable WafClient::AddDomainWhiteRuleCallable(const AddDomainWhiteRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<AddDomainWhiteRuleOutcome>>();
    AddDomainWhiteRuleAsync(
    request,
    [prom](
        const WafClient*,
        const AddDomainWhiteRuleRequest&,
        AddDomainWhiteRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::AddLLMSdkAccessOutcome WafClient::AddLLMSdkAccess(const AddLLMSdkAccessRequest &request)
{
    auto outcome = MakeRequest(request, "AddLLMSdkAccess");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AddLLMSdkAccessResponse rsp = AddLLMSdkAccessResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AddLLMSdkAccessOutcome(rsp);
        else
            return AddLLMSdkAccessOutcome(o.GetError());
    }
    else
    {
        return AddLLMSdkAccessOutcome(outcome.GetError());
    }
}

void WafClient::AddLLMSdkAccessAsync(const AddLLMSdkAccessRequest& request, const AddLLMSdkAccessAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AddLLMSdkAccessRequest&;
    using Resp = AddLLMSdkAccessResponse;

    DoRequestAsync<Req, Resp>(
        "AddLLMSdkAccess", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::AddLLMSdkAccessOutcomeCallable WafClient::AddLLMSdkAccessCallable(const AddLLMSdkAccessRequest &request)
{
    const auto prom = std::make_shared<std::promise<AddLLMSdkAccessOutcome>>();
    AddLLMSdkAccessAsync(
    request,
    [prom](
        const WafClient*,
        const AddLLMSdkAccessRequest&,
        AddLLMSdkAccessOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::AddResponsePageOutcome WafClient::AddResponsePage(const AddResponsePageRequest &request)
{
    auto outcome = MakeRequest(request, "AddResponsePage");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AddResponsePageResponse rsp = AddResponsePageResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AddResponsePageOutcome(rsp);
        else
            return AddResponsePageOutcome(o.GetError());
    }
    else
    {
        return AddResponsePageOutcome(outcome.GetError());
    }
}

void WafClient::AddResponsePageAsync(const AddResponsePageRequest& request, const AddResponsePageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AddResponsePageRequest&;
    using Resp = AddResponsePageResponse;

    DoRequestAsync<Req, Resp>(
        "AddResponsePage", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::AddResponsePageOutcomeCallable WafClient::AddResponsePageCallable(const AddResponsePageRequest &request)
{
    const auto prom = std::make_shared<std::promise<AddResponsePageOutcome>>();
    AddResponsePageAsync(
    request,
    [prom](
        const WafClient*,
        const AddResponsePageRequest&,
        AddResponsePageOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::AddSpartaProtectionOutcome WafClient::AddSpartaProtection(const AddSpartaProtectionRequest &request)
{
    auto outcome = MakeRequest(request, "AddSpartaProtection");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AddSpartaProtectionResponse rsp = AddSpartaProtectionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AddSpartaProtectionOutcome(rsp);
        else
            return AddSpartaProtectionOutcome(o.GetError());
    }
    else
    {
        return AddSpartaProtectionOutcome(outcome.GetError());
    }
}

void WafClient::AddSpartaProtectionAsync(const AddSpartaProtectionRequest& request, const AddSpartaProtectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AddSpartaProtectionRequest&;
    using Resp = AddSpartaProtectionResponse;

    DoRequestAsync<Req, Resp>(
        "AddSpartaProtection", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::AddSpartaProtectionOutcomeCallable WafClient::AddSpartaProtectionCallable(const AddSpartaProtectionRequest &request)
{
    const auto prom = std::make_shared<std::promise<AddSpartaProtectionOutcome>>();
    AddSpartaProtectionAsync(
    request,
    [prom](
        const WafClient*,
        const AddSpartaProtectionRequest&,
        AddSpartaProtectionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::BatchOperateUserSignatureRulesOutcome WafClient::BatchOperateUserSignatureRules(const BatchOperateUserSignatureRulesRequest &request)
{
    auto outcome = MakeRequest(request, "BatchOperateUserSignatureRules");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        BatchOperateUserSignatureRulesResponse rsp = BatchOperateUserSignatureRulesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return BatchOperateUserSignatureRulesOutcome(rsp);
        else
            return BatchOperateUserSignatureRulesOutcome(o.GetError());
    }
    else
    {
        return BatchOperateUserSignatureRulesOutcome(outcome.GetError());
    }
}

void WafClient::BatchOperateUserSignatureRulesAsync(const BatchOperateUserSignatureRulesRequest& request, const BatchOperateUserSignatureRulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const BatchOperateUserSignatureRulesRequest&;
    using Resp = BatchOperateUserSignatureRulesResponse;

    DoRequestAsync<Req, Resp>(
        "BatchOperateUserSignatureRules", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::BatchOperateUserSignatureRulesOutcomeCallable WafClient::BatchOperateUserSignatureRulesCallable(const BatchOperateUserSignatureRulesRequest &request)
{
    const auto prom = std::make_shared<std::promise<BatchOperateUserSignatureRulesOutcome>>();
    BatchOperateUserSignatureRulesAsync(
    request,
    [prom](
        const WafClient*,
        const BatchOperateUserSignatureRulesRequest&,
        BatchOperateUserSignatureRulesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::CreateAccessExportOutcome WafClient::CreateAccessExport(const CreateAccessExportRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAccessExport");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAccessExportResponse rsp = CreateAccessExportResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAccessExportOutcome(rsp);
        else
            return CreateAccessExportOutcome(o.GetError());
    }
    else
    {
        return CreateAccessExportOutcome(outcome.GetError());
    }
}

void WafClient::CreateAccessExportAsync(const CreateAccessExportRequest& request, const CreateAccessExportAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAccessExportRequest&;
    using Resp = CreateAccessExportResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAccessExport", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::CreateAccessExportOutcomeCallable WafClient::CreateAccessExportCallable(const CreateAccessExportRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAccessExportOutcome>>();
    CreateAccessExportAsync(
    request,
    [prom](
        const WafClient*,
        const CreateAccessExportRequest&,
        CreateAccessExportOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::CreateAndUpdateBatchCCRuleOutcome WafClient::CreateAndUpdateBatchCCRule(const CreateAndUpdateBatchCCRuleRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAndUpdateBatchCCRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAndUpdateBatchCCRuleResponse rsp = CreateAndUpdateBatchCCRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAndUpdateBatchCCRuleOutcome(rsp);
        else
            return CreateAndUpdateBatchCCRuleOutcome(o.GetError());
    }
    else
    {
        return CreateAndUpdateBatchCCRuleOutcome(outcome.GetError());
    }
}

void WafClient::CreateAndUpdateBatchCCRuleAsync(const CreateAndUpdateBatchCCRuleRequest& request, const CreateAndUpdateBatchCCRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAndUpdateBatchCCRuleRequest&;
    using Resp = CreateAndUpdateBatchCCRuleResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAndUpdateBatchCCRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::CreateAndUpdateBatchCCRuleOutcomeCallable WafClient::CreateAndUpdateBatchCCRuleCallable(const CreateAndUpdateBatchCCRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAndUpdateBatchCCRuleOutcome>>();
    CreateAndUpdateBatchCCRuleAsync(
    request,
    [prom](
        const WafClient*,
        const CreateAndUpdateBatchCCRuleRequest&,
        CreateAndUpdateBatchCCRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::CreateAreaBanRuleOutcome WafClient::CreateAreaBanRule(const CreateAreaBanRuleRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAreaBanRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAreaBanRuleResponse rsp = CreateAreaBanRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAreaBanRuleOutcome(rsp);
        else
            return CreateAreaBanRuleOutcome(o.GetError());
    }
    else
    {
        return CreateAreaBanRuleOutcome(outcome.GetError());
    }
}

void WafClient::CreateAreaBanRuleAsync(const CreateAreaBanRuleRequest& request, const CreateAreaBanRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAreaBanRuleRequest&;
    using Resp = CreateAreaBanRuleResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAreaBanRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::CreateAreaBanRuleOutcomeCallable WafClient::CreateAreaBanRuleCallable(const CreateAreaBanRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAreaBanRuleOutcome>>();
    CreateAreaBanRuleAsync(
    request,
    [prom](
        const WafClient*,
        const CreateAreaBanRuleRequest&,
        CreateAreaBanRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::CreateBatchIpAccessControlOutcome WafClient::CreateBatchIpAccessControl(const CreateBatchIpAccessControlRequest &request)
{
    auto outcome = MakeRequest(request, "CreateBatchIpAccessControl");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateBatchIpAccessControlResponse rsp = CreateBatchIpAccessControlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateBatchIpAccessControlOutcome(rsp);
        else
            return CreateBatchIpAccessControlOutcome(o.GetError());
    }
    else
    {
        return CreateBatchIpAccessControlOutcome(outcome.GetError());
    }
}

void WafClient::CreateBatchIpAccessControlAsync(const CreateBatchIpAccessControlRequest& request, const CreateBatchIpAccessControlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateBatchIpAccessControlRequest&;
    using Resp = CreateBatchIpAccessControlResponse;

    DoRequestAsync<Req, Resp>(
        "CreateBatchIpAccessControl", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::CreateBatchIpAccessControlOutcomeCallable WafClient::CreateBatchIpAccessControlCallable(const CreateBatchIpAccessControlRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateBatchIpAccessControlOutcome>>();
    CreateBatchIpAccessControlAsync(
    request,
    [prom](
        const WafClient*,
        const CreateBatchIpAccessControlRequest&,
        CreateBatchIpAccessControlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::CreateDealsOutcome WafClient::CreateDeals(const CreateDealsRequest &request)
{
    auto outcome = MakeRequest(request, "CreateDeals");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateDealsResponse rsp = CreateDealsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateDealsOutcome(rsp);
        else
            return CreateDealsOutcome(o.GetError());
    }
    else
    {
        return CreateDealsOutcome(outcome.GetError());
    }
}

void WafClient::CreateDealsAsync(const CreateDealsRequest& request, const CreateDealsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateDealsRequest&;
    using Resp = CreateDealsResponse;

    DoRequestAsync<Req, Resp>(
        "CreateDeals", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::CreateDealsOutcomeCallable WafClient::CreateDealsCallable(const CreateDealsRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateDealsOutcome>>();
    CreateDealsAsync(
    request,
    [prom](
        const WafClient*,
        const CreateDealsRequest&,
        CreateDealsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::CreateExportOutcome WafClient::CreateExport(const CreateExportRequest &request)
{
    auto outcome = MakeRequest(request, "CreateExport");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateExportResponse rsp = CreateExportResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateExportOutcome(rsp);
        else
            return CreateExportOutcome(o.GetError());
    }
    else
    {
        return CreateExportOutcome(outcome.GetError());
    }
}

void WafClient::CreateExportAsync(const CreateExportRequest& request, const CreateExportAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateExportRequest&;
    using Resp = CreateExportResponse;

    DoRequestAsync<Req, Resp>(
        "CreateExport", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::CreateExportOutcomeCallable WafClient::CreateExportCallable(const CreateExportRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateExportOutcome>>();
    CreateExportAsync(
    request,
    [prom](
        const WafClient*,
        const CreateExportRequest&,
        CreateExportOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::CreateHostOutcome WafClient::CreateHost(const CreateHostRequest &request)
{
    auto outcome = MakeRequest(request, "CreateHost");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateHostResponse rsp = CreateHostResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateHostOutcome(rsp);
        else
            return CreateHostOutcome(o.GetError());
    }
    else
    {
        return CreateHostOutcome(outcome.GetError());
    }
}

void WafClient::CreateHostAsync(const CreateHostRequest& request, const CreateHostAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateHostRequest&;
    using Resp = CreateHostResponse;

    DoRequestAsync<Req, Resp>(
        "CreateHost", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::CreateHostOutcomeCallable WafClient::CreateHostCallable(const CreateHostRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateHostOutcome>>();
    CreateHostAsync(
    request,
    [prom](
        const WafClient*,
        const CreateHostRequest&,
        CreateHostOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::CreateIpAccessControlOutcome WafClient::CreateIpAccessControl(const CreateIpAccessControlRequest &request)
{
    auto outcome = MakeRequest(request, "CreateIpAccessControl");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateIpAccessControlResponse rsp = CreateIpAccessControlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateIpAccessControlOutcome(rsp);
        else
            return CreateIpAccessControlOutcome(o.GetError());
    }
    else
    {
        return CreateIpAccessControlOutcome(outcome.GetError());
    }
}

void WafClient::CreateIpAccessControlAsync(const CreateIpAccessControlRequest& request, const CreateIpAccessControlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateIpAccessControlRequest&;
    using Resp = CreateIpAccessControlResponse;

    DoRequestAsync<Req, Resp>(
        "CreateIpAccessControl", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::CreateIpAccessControlOutcomeCallable WafClient::CreateIpAccessControlCallable(const CreateIpAccessControlRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateIpAccessControlOutcome>>();
    CreateIpAccessControlAsync(
    request,
    [prom](
        const WafClient*,
        const CreateIpAccessControlRequest&,
        CreateIpAccessControlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::CreateOwaspWhiteRuleOutcome WafClient::CreateOwaspWhiteRule(const CreateOwaspWhiteRuleRequest &request)
{
    auto outcome = MakeRequest(request, "CreateOwaspWhiteRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateOwaspWhiteRuleResponse rsp = CreateOwaspWhiteRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateOwaspWhiteRuleOutcome(rsp);
        else
            return CreateOwaspWhiteRuleOutcome(o.GetError());
    }
    else
    {
        return CreateOwaspWhiteRuleOutcome(outcome.GetError());
    }
}

void WafClient::CreateOwaspWhiteRuleAsync(const CreateOwaspWhiteRuleRequest& request, const CreateOwaspWhiteRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateOwaspWhiteRuleRequest&;
    using Resp = CreateOwaspWhiteRuleResponse;

    DoRequestAsync<Req, Resp>(
        "CreateOwaspWhiteRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::CreateOwaspWhiteRuleOutcomeCallable WafClient::CreateOwaspWhiteRuleCallable(const CreateOwaspWhiteRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateOwaspWhiteRuleOutcome>>();
    CreateOwaspWhiteRuleAsync(
    request,
    [prom](
        const WafClient*,
        const CreateOwaspWhiteRuleRequest&,
        CreateOwaspWhiteRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::CreatePostCKafkaFlowOutcome WafClient::CreatePostCKafkaFlow(const CreatePostCKafkaFlowRequest &request)
{
    auto outcome = MakeRequest(request, "CreatePostCKafkaFlow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreatePostCKafkaFlowResponse rsp = CreatePostCKafkaFlowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreatePostCKafkaFlowOutcome(rsp);
        else
            return CreatePostCKafkaFlowOutcome(o.GetError());
    }
    else
    {
        return CreatePostCKafkaFlowOutcome(outcome.GetError());
    }
}

void WafClient::CreatePostCKafkaFlowAsync(const CreatePostCKafkaFlowRequest& request, const CreatePostCKafkaFlowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreatePostCKafkaFlowRequest&;
    using Resp = CreatePostCKafkaFlowResponse;

    DoRequestAsync<Req, Resp>(
        "CreatePostCKafkaFlow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::CreatePostCKafkaFlowOutcomeCallable WafClient::CreatePostCKafkaFlowCallable(const CreatePostCKafkaFlowRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreatePostCKafkaFlowOutcome>>();
    CreatePostCKafkaFlowAsync(
    request,
    [prom](
        const WafClient*,
        const CreatePostCKafkaFlowRequest&,
        CreatePostCKafkaFlowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::CreatePostCLSFlowOutcome WafClient::CreatePostCLSFlow(const CreatePostCLSFlowRequest &request)
{
    auto outcome = MakeRequest(request, "CreatePostCLSFlow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreatePostCLSFlowResponse rsp = CreatePostCLSFlowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreatePostCLSFlowOutcome(rsp);
        else
            return CreatePostCLSFlowOutcome(o.GetError());
    }
    else
    {
        return CreatePostCLSFlowOutcome(outcome.GetError());
    }
}

void WafClient::CreatePostCLSFlowAsync(const CreatePostCLSFlowRequest& request, const CreatePostCLSFlowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreatePostCLSFlowRequest&;
    using Resp = CreatePostCLSFlowResponse;

    DoRequestAsync<Req, Resp>(
        "CreatePostCLSFlow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::CreatePostCLSFlowOutcomeCallable WafClient::CreatePostCLSFlowCallable(const CreatePostCLSFlowRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreatePostCLSFlowOutcome>>();
    CreatePostCLSFlowAsync(
    request,
    [prom](
        const WafClient*,
        const CreatePostCLSFlowRequest&,
        CreatePostCLSFlowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::CreateProtectGroupOutcome WafClient::CreateProtectGroup(const CreateProtectGroupRequest &request)
{
    auto outcome = MakeRequest(request, "CreateProtectGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateProtectGroupResponse rsp = CreateProtectGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateProtectGroupOutcome(rsp);
        else
            return CreateProtectGroupOutcome(o.GetError());
    }
    else
    {
        return CreateProtectGroupOutcome(outcome.GetError());
    }
}

void WafClient::CreateProtectGroupAsync(const CreateProtectGroupRequest& request, const CreateProtectGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateProtectGroupRequest&;
    using Resp = CreateProtectGroupResponse;

    DoRequestAsync<Req, Resp>(
        "CreateProtectGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::CreateProtectGroupOutcomeCallable WafClient::CreateProtectGroupCallable(const CreateProtectGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateProtectGroupOutcome>>();
    CreateProtectGroupAsync(
    request,
    [prom](
        const WafClient*,
        const CreateProtectGroupRequest&,
        CreateProtectGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::CreateRateLimitV2Outcome WafClient::CreateRateLimitV2(const CreateRateLimitV2Request &request)
{
    auto outcome = MakeRequest(request, "CreateRateLimitV2");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateRateLimitV2Response rsp = CreateRateLimitV2Response();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateRateLimitV2Outcome(rsp);
        else
            return CreateRateLimitV2Outcome(o.GetError());
    }
    else
    {
        return CreateRateLimitV2Outcome(outcome.GetError());
    }
}

void WafClient::CreateRateLimitV2Async(const CreateRateLimitV2Request& request, const CreateRateLimitV2AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateRateLimitV2Request&;
    using Resp = CreateRateLimitV2Response;

    DoRequestAsync<Req, Resp>(
        "CreateRateLimitV2", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::CreateRateLimitV2OutcomeCallable WafClient::CreateRateLimitV2Callable(const CreateRateLimitV2Request &request)
{
    const auto prom = std::make_shared<std::promise<CreateRateLimitV2Outcome>>();
    CreateRateLimitV2Async(
    request,
    [prom](
        const WafClient*,
        const CreateRateLimitV2Request&,
        CreateRateLimitV2Outcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteAccessExportOutcome WafClient::DeleteAccessExport(const DeleteAccessExportRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteAccessExport");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteAccessExportResponse rsp = DeleteAccessExportResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteAccessExportOutcome(rsp);
        else
            return DeleteAccessExportOutcome(o.GetError());
    }
    else
    {
        return DeleteAccessExportOutcome(outcome.GetError());
    }
}

void WafClient::DeleteAccessExportAsync(const DeleteAccessExportRequest& request, const DeleteAccessExportAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteAccessExportRequest&;
    using Resp = DeleteAccessExportResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteAccessExport", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteAccessExportOutcomeCallable WafClient::DeleteAccessExportCallable(const DeleteAccessExportRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteAccessExportOutcome>>();
    DeleteAccessExportAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteAccessExportRequest&,
        DeleteAccessExportOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteAntiFakeUrlOutcome WafClient::DeleteAntiFakeUrl(const DeleteAntiFakeUrlRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteAntiFakeUrl");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteAntiFakeUrlResponse rsp = DeleteAntiFakeUrlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteAntiFakeUrlOutcome(rsp);
        else
            return DeleteAntiFakeUrlOutcome(o.GetError());
    }
    else
    {
        return DeleteAntiFakeUrlOutcome(outcome.GetError());
    }
}

void WafClient::DeleteAntiFakeUrlAsync(const DeleteAntiFakeUrlRequest& request, const DeleteAntiFakeUrlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteAntiFakeUrlRequest&;
    using Resp = DeleteAntiFakeUrlResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteAntiFakeUrl", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteAntiFakeUrlOutcomeCallable WafClient::DeleteAntiFakeUrlCallable(const DeleteAntiFakeUrlRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteAntiFakeUrlOutcome>>();
    DeleteAntiFakeUrlAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteAntiFakeUrlRequest&,
        DeleteAntiFakeUrlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteAntiInfoLeakRuleOutcome WafClient::DeleteAntiInfoLeakRule(const DeleteAntiInfoLeakRuleRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteAntiInfoLeakRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteAntiInfoLeakRuleResponse rsp = DeleteAntiInfoLeakRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteAntiInfoLeakRuleOutcome(rsp);
        else
            return DeleteAntiInfoLeakRuleOutcome(o.GetError());
    }
    else
    {
        return DeleteAntiInfoLeakRuleOutcome(outcome.GetError());
    }
}

void WafClient::DeleteAntiInfoLeakRuleAsync(const DeleteAntiInfoLeakRuleRequest& request, const DeleteAntiInfoLeakRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteAntiInfoLeakRuleRequest&;
    using Resp = DeleteAntiInfoLeakRuleResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteAntiInfoLeakRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteAntiInfoLeakRuleOutcomeCallable WafClient::DeleteAntiInfoLeakRuleCallable(const DeleteAntiInfoLeakRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteAntiInfoLeakRuleOutcome>>();
    DeleteAntiInfoLeakRuleAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteAntiInfoLeakRuleRequest&,
        DeleteAntiInfoLeakRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteAttackDownloadRecordOutcome WafClient::DeleteAttackDownloadRecord(const DeleteAttackDownloadRecordRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteAttackDownloadRecord");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteAttackDownloadRecordResponse rsp = DeleteAttackDownloadRecordResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteAttackDownloadRecordOutcome(rsp);
        else
            return DeleteAttackDownloadRecordOutcome(o.GetError());
    }
    else
    {
        return DeleteAttackDownloadRecordOutcome(outcome.GetError());
    }
}

void WafClient::DeleteAttackDownloadRecordAsync(const DeleteAttackDownloadRecordRequest& request, const DeleteAttackDownloadRecordAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteAttackDownloadRecordRequest&;
    using Resp = DeleteAttackDownloadRecordResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteAttackDownloadRecord", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteAttackDownloadRecordOutcomeCallable WafClient::DeleteAttackDownloadRecordCallable(const DeleteAttackDownloadRecordRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteAttackDownloadRecordOutcome>>();
    DeleteAttackDownloadRecordAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteAttackDownloadRecordRequest&,
        DeleteAttackDownloadRecordOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteAttackWhiteRuleOutcome WafClient::DeleteAttackWhiteRule(const DeleteAttackWhiteRuleRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteAttackWhiteRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteAttackWhiteRuleResponse rsp = DeleteAttackWhiteRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteAttackWhiteRuleOutcome(rsp);
        else
            return DeleteAttackWhiteRuleOutcome(o.GetError());
    }
    else
    {
        return DeleteAttackWhiteRuleOutcome(outcome.GetError());
    }
}

void WafClient::DeleteAttackWhiteRuleAsync(const DeleteAttackWhiteRuleRequest& request, const DeleteAttackWhiteRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteAttackWhiteRuleRequest&;
    using Resp = DeleteAttackWhiteRuleResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteAttackWhiteRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteAttackWhiteRuleOutcomeCallable WafClient::DeleteAttackWhiteRuleCallable(const DeleteAttackWhiteRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteAttackWhiteRuleOutcome>>();
    DeleteAttackWhiteRuleAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteAttackWhiteRuleRequest&,
        DeleteAttackWhiteRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteBatchCustomRuleOutcome WafClient::DeleteBatchCustomRule(const DeleteBatchCustomRuleRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteBatchCustomRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteBatchCustomRuleResponse rsp = DeleteBatchCustomRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteBatchCustomRuleOutcome(rsp);
        else
            return DeleteBatchCustomRuleOutcome(o.GetError());
    }
    else
    {
        return DeleteBatchCustomRuleOutcome(outcome.GetError());
    }
}

void WafClient::DeleteBatchCustomRuleAsync(const DeleteBatchCustomRuleRequest& request, const DeleteBatchCustomRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteBatchCustomRuleRequest&;
    using Resp = DeleteBatchCustomRuleResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteBatchCustomRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteBatchCustomRuleOutcomeCallable WafClient::DeleteBatchCustomRuleCallable(const DeleteBatchCustomRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteBatchCustomRuleOutcome>>();
    DeleteBatchCustomRuleAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteBatchCustomRuleRequest&,
        DeleteBatchCustomRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteBatchCustomWhiteRuleOutcome WafClient::DeleteBatchCustomWhiteRule(const DeleteBatchCustomWhiteRuleRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteBatchCustomWhiteRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteBatchCustomWhiteRuleResponse rsp = DeleteBatchCustomWhiteRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteBatchCustomWhiteRuleOutcome(rsp);
        else
            return DeleteBatchCustomWhiteRuleOutcome(o.GetError());
    }
    else
    {
        return DeleteBatchCustomWhiteRuleOutcome(outcome.GetError());
    }
}

void WafClient::DeleteBatchCustomWhiteRuleAsync(const DeleteBatchCustomWhiteRuleRequest& request, const DeleteBatchCustomWhiteRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteBatchCustomWhiteRuleRequest&;
    using Resp = DeleteBatchCustomWhiteRuleResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteBatchCustomWhiteRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteBatchCustomWhiteRuleOutcomeCallable WafClient::DeleteBatchCustomWhiteRuleCallable(const DeleteBatchCustomWhiteRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteBatchCustomWhiteRuleOutcome>>();
    DeleteBatchCustomWhiteRuleAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteBatchCustomWhiteRuleRequest&,
        DeleteBatchCustomWhiteRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteBatchIpAccessControlOutcome WafClient::DeleteBatchIpAccessControl(const DeleteBatchIpAccessControlRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteBatchIpAccessControl");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteBatchIpAccessControlResponse rsp = DeleteBatchIpAccessControlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteBatchIpAccessControlOutcome(rsp);
        else
            return DeleteBatchIpAccessControlOutcome(o.GetError());
    }
    else
    {
        return DeleteBatchIpAccessControlOutcome(outcome.GetError());
    }
}

void WafClient::DeleteBatchIpAccessControlAsync(const DeleteBatchIpAccessControlRequest& request, const DeleteBatchIpAccessControlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteBatchIpAccessControlRequest&;
    using Resp = DeleteBatchIpAccessControlResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteBatchIpAccessControl", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteBatchIpAccessControlOutcomeCallable WafClient::DeleteBatchIpAccessControlCallable(const DeleteBatchIpAccessControlRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteBatchIpAccessControlOutcome>>();
    DeleteBatchIpAccessControlAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteBatchIpAccessControlRequest&,
        DeleteBatchIpAccessControlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteBlockPageOutcome WafClient::DeleteBlockPage(const DeleteBlockPageRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteBlockPage");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteBlockPageResponse rsp = DeleteBlockPageResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteBlockPageOutcome(rsp);
        else
            return DeleteBlockPageOutcome(o.GetError());
    }
    else
    {
        return DeleteBlockPageOutcome(outcome.GetError());
    }
}

void WafClient::DeleteBlockPageAsync(const DeleteBlockPageRequest& request, const DeleteBlockPageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteBlockPageRequest&;
    using Resp = DeleteBlockPageResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteBlockPage", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteBlockPageOutcomeCallable WafClient::DeleteBlockPageCallable(const DeleteBlockPageRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteBlockPageOutcome>>();
    DeleteBlockPageAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteBlockPageRequest&,
        DeleteBlockPageOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteBotSceneUCBRuleOutcome WafClient::DeleteBotSceneUCBRule(const DeleteBotSceneUCBRuleRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteBotSceneUCBRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteBotSceneUCBRuleResponse rsp = DeleteBotSceneUCBRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteBotSceneUCBRuleOutcome(rsp);
        else
            return DeleteBotSceneUCBRuleOutcome(o.GetError());
    }
    else
    {
        return DeleteBotSceneUCBRuleOutcome(outcome.GetError());
    }
}

void WafClient::DeleteBotSceneUCBRuleAsync(const DeleteBotSceneUCBRuleRequest& request, const DeleteBotSceneUCBRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteBotSceneUCBRuleRequest&;
    using Resp = DeleteBotSceneUCBRuleResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteBotSceneUCBRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteBotSceneUCBRuleOutcomeCallable WafClient::DeleteBotSceneUCBRuleCallable(const DeleteBotSceneUCBRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteBotSceneUCBRuleOutcome>>();
    DeleteBotSceneUCBRuleAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteBotSceneUCBRuleRequest&,
        DeleteBotSceneUCBRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteCCRuleOutcome WafClient::DeleteCCRule(const DeleteCCRuleRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCCRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCCRuleResponse rsp = DeleteCCRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCCRuleOutcome(rsp);
        else
            return DeleteCCRuleOutcome(o.GetError());
    }
    else
    {
        return DeleteCCRuleOutcome(outcome.GetError());
    }
}

void WafClient::DeleteCCRuleAsync(const DeleteCCRuleRequest& request, const DeleteCCRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCCRuleRequest&;
    using Resp = DeleteCCRuleResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCCRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteCCRuleOutcomeCallable WafClient::DeleteCCRuleCallable(const DeleteCCRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCCRuleOutcome>>();
    DeleteCCRuleAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteCCRuleRequest&,
        DeleteCCRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteCustomRuleOutcome WafClient::DeleteCustomRule(const DeleteCustomRuleRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCustomRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCustomRuleResponse rsp = DeleteCustomRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCustomRuleOutcome(rsp);
        else
            return DeleteCustomRuleOutcome(o.GetError());
    }
    else
    {
        return DeleteCustomRuleOutcome(outcome.GetError());
    }
}

void WafClient::DeleteCustomRuleAsync(const DeleteCustomRuleRequest& request, const DeleteCustomRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCustomRuleRequest&;
    using Resp = DeleteCustomRuleResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCustomRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteCustomRuleOutcomeCallable WafClient::DeleteCustomRuleCallable(const DeleteCustomRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCustomRuleOutcome>>();
    DeleteCustomRuleAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteCustomRuleRequest&,
        DeleteCustomRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteCustomWhiteRuleOutcome WafClient::DeleteCustomWhiteRule(const DeleteCustomWhiteRuleRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCustomWhiteRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCustomWhiteRuleResponse rsp = DeleteCustomWhiteRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCustomWhiteRuleOutcome(rsp);
        else
            return DeleteCustomWhiteRuleOutcome(o.GetError());
    }
    else
    {
        return DeleteCustomWhiteRuleOutcome(outcome.GetError());
    }
}

void WafClient::DeleteCustomWhiteRuleAsync(const DeleteCustomWhiteRuleRequest& request, const DeleteCustomWhiteRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCustomWhiteRuleRequest&;
    using Resp = DeleteCustomWhiteRuleResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCustomWhiteRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteCustomWhiteRuleOutcomeCallable WafClient::DeleteCustomWhiteRuleCallable(const DeleteCustomWhiteRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCustomWhiteRuleOutcome>>();
    DeleteCustomWhiteRuleAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteCustomWhiteRuleRequest&,
        DeleteCustomWhiteRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteDomainWhiteRulesOutcome WafClient::DeleteDomainWhiteRules(const DeleteDomainWhiteRulesRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteDomainWhiteRules");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteDomainWhiteRulesResponse rsp = DeleteDomainWhiteRulesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteDomainWhiteRulesOutcome(rsp);
        else
            return DeleteDomainWhiteRulesOutcome(o.GetError());
    }
    else
    {
        return DeleteDomainWhiteRulesOutcome(outcome.GetError());
    }
}

void WafClient::DeleteDomainWhiteRulesAsync(const DeleteDomainWhiteRulesRequest& request, const DeleteDomainWhiteRulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteDomainWhiteRulesRequest&;
    using Resp = DeleteDomainWhiteRulesResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteDomainWhiteRules", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteDomainWhiteRulesOutcomeCallable WafClient::DeleteDomainWhiteRulesCallable(const DeleteDomainWhiteRulesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteDomainWhiteRulesOutcome>>();
    DeleteDomainWhiteRulesAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteDomainWhiteRulesRequest&,
        DeleteDomainWhiteRulesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteExportOutcome WafClient::DeleteExport(const DeleteExportRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteExport");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteExportResponse rsp = DeleteExportResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteExportOutcome(rsp);
        else
            return DeleteExportOutcome(o.GetError());
    }
    else
    {
        return DeleteExportOutcome(outcome.GetError());
    }
}

void WafClient::DeleteExportAsync(const DeleteExportRequest& request, const DeleteExportAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteExportRequest&;
    using Resp = DeleteExportResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteExport", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteExportOutcomeCallable WafClient::DeleteExportCallable(const DeleteExportRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteExportOutcome>>();
    DeleteExportAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteExportRequest&,
        DeleteExportOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteHostOutcome WafClient::DeleteHost(const DeleteHostRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteHost");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteHostResponse rsp = DeleteHostResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteHostOutcome(rsp);
        else
            return DeleteHostOutcome(o.GetError());
    }
    else
    {
        return DeleteHostOutcome(outcome.GetError());
    }
}

void WafClient::DeleteHostAsync(const DeleteHostRequest& request, const DeleteHostAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteHostRequest&;
    using Resp = DeleteHostResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteHost", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteHostOutcomeCallable WafClient::DeleteHostCallable(const DeleteHostRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteHostOutcome>>();
    DeleteHostAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteHostRequest&,
        DeleteHostOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteIpAccessControlOutcome WafClient::DeleteIpAccessControl(const DeleteIpAccessControlRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteIpAccessControl");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteIpAccessControlResponse rsp = DeleteIpAccessControlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteIpAccessControlOutcome(rsp);
        else
            return DeleteIpAccessControlOutcome(o.GetError());
    }
    else
    {
        return DeleteIpAccessControlOutcome(outcome.GetError());
    }
}

void WafClient::DeleteIpAccessControlAsync(const DeleteIpAccessControlRequest& request, const DeleteIpAccessControlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteIpAccessControlRequest&;
    using Resp = DeleteIpAccessControlResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteIpAccessControl", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteIpAccessControlOutcomeCallable WafClient::DeleteIpAccessControlCallable(const DeleteIpAccessControlRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteIpAccessControlOutcome>>();
    DeleteIpAccessControlAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteIpAccessControlRequest&,
        DeleteIpAccessControlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteIpAccessControlV2Outcome WafClient::DeleteIpAccessControlV2(const DeleteIpAccessControlV2Request &request)
{
    auto outcome = MakeRequest(request, "DeleteIpAccessControlV2");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteIpAccessControlV2Response rsp = DeleteIpAccessControlV2Response();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteIpAccessControlV2Outcome(rsp);
        else
            return DeleteIpAccessControlV2Outcome(o.GetError());
    }
    else
    {
        return DeleteIpAccessControlV2Outcome(outcome.GetError());
    }
}

void WafClient::DeleteIpAccessControlV2Async(const DeleteIpAccessControlV2Request& request, const DeleteIpAccessControlV2AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteIpAccessControlV2Request&;
    using Resp = DeleteIpAccessControlV2Response;

    DoRequestAsync<Req, Resp>(
        "DeleteIpAccessControlV2", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteIpAccessControlV2OutcomeCallable WafClient::DeleteIpAccessControlV2Callable(const DeleteIpAccessControlV2Request &request)
{
    const auto prom = std::make_shared<std::promise<DeleteIpAccessControlV2Outcome>>();
    DeleteIpAccessControlV2Async(
    request,
    [prom](
        const WafClient*,
        const DeleteIpAccessControlV2Request&,
        DeleteIpAccessControlV2Outcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteLLMContentRuleOutcome WafClient::DeleteLLMContentRule(const DeleteLLMContentRuleRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteLLMContentRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteLLMContentRuleResponse rsp = DeleteLLMContentRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteLLMContentRuleOutcome(rsp);
        else
            return DeleteLLMContentRuleOutcome(o.GetError());
    }
    else
    {
        return DeleteLLMContentRuleOutcome(outcome.GetError());
    }
}

void WafClient::DeleteLLMContentRuleAsync(const DeleteLLMContentRuleRequest& request, const DeleteLLMContentRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteLLMContentRuleRequest&;
    using Resp = DeleteLLMContentRuleResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteLLMContentRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteLLMContentRuleOutcomeCallable WafClient::DeleteLLMContentRuleCallable(const DeleteLLMContentRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteLLMContentRuleOutcome>>();
    DeleteLLMContentRuleAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteLLMContentRuleRequest&,
        DeleteLLMContentRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteLLMKeywordLibraryOutcome WafClient::DeleteLLMKeywordLibrary(const DeleteLLMKeywordLibraryRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteLLMKeywordLibrary");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteLLMKeywordLibraryResponse rsp = DeleteLLMKeywordLibraryResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteLLMKeywordLibraryOutcome(rsp);
        else
            return DeleteLLMKeywordLibraryOutcome(o.GetError());
    }
    else
    {
        return DeleteLLMKeywordLibraryOutcome(outcome.GetError());
    }
}

void WafClient::DeleteLLMKeywordLibraryAsync(const DeleteLLMKeywordLibraryRequest& request, const DeleteLLMKeywordLibraryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteLLMKeywordLibraryRequest&;
    using Resp = DeleteLLMKeywordLibraryResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteLLMKeywordLibrary", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteLLMKeywordLibraryOutcomeCallable WafClient::DeleteLLMKeywordLibraryCallable(const DeleteLLMKeywordLibraryRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteLLMKeywordLibraryOutcome>>();
    DeleteLLMKeywordLibraryAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteLLMKeywordLibraryRequest&,
        DeleteLLMKeywordLibraryOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteLLMSdkAccessOutcome WafClient::DeleteLLMSdkAccess(const DeleteLLMSdkAccessRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteLLMSdkAccess");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteLLMSdkAccessResponse rsp = DeleteLLMSdkAccessResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteLLMSdkAccessOutcome(rsp);
        else
            return DeleteLLMSdkAccessOutcome(o.GetError());
    }
    else
    {
        return DeleteLLMSdkAccessOutcome(outcome.GetError());
    }
}

void WafClient::DeleteLLMSdkAccessAsync(const DeleteLLMSdkAccessRequest& request, const DeleteLLMSdkAccessAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteLLMSdkAccessRequest&;
    using Resp = DeleteLLMSdkAccessResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteLLMSdkAccess", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteLLMSdkAccessOutcomeCallable WafClient::DeleteLLMSdkAccessCallable(const DeleteLLMSdkAccessRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteLLMSdkAccessOutcome>>();
    DeleteLLMSdkAccessAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteLLMSdkAccessRequest&,
        DeleteLLMSdkAccessOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteOwaspRuleStatusOutcome WafClient::DeleteOwaspRuleStatus(const DeleteOwaspRuleStatusRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteOwaspRuleStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteOwaspRuleStatusResponse rsp = DeleteOwaspRuleStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteOwaspRuleStatusOutcome(rsp);
        else
            return DeleteOwaspRuleStatusOutcome(o.GetError());
    }
    else
    {
        return DeleteOwaspRuleStatusOutcome(outcome.GetError());
    }
}

void WafClient::DeleteOwaspRuleStatusAsync(const DeleteOwaspRuleStatusRequest& request, const DeleteOwaspRuleStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteOwaspRuleStatusRequest&;
    using Resp = DeleteOwaspRuleStatusResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteOwaspRuleStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteOwaspRuleStatusOutcomeCallable WafClient::DeleteOwaspRuleStatusCallable(const DeleteOwaspRuleStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteOwaspRuleStatusOutcome>>();
    DeleteOwaspRuleStatusAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteOwaspRuleStatusRequest&,
        DeleteOwaspRuleStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteOwaspWhiteRuleOutcome WafClient::DeleteOwaspWhiteRule(const DeleteOwaspWhiteRuleRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteOwaspWhiteRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteOwaspWhiteRuleResponse rsp = DeleteOwaspWhiteRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteOwaspWhiteRuleOutcome(rsp);
        else
            return DeleteOwaspWhiteRuleOutcome(o.GetError());
    }
    else
    {
        return DeleteOwaspWhiteRuleOutcome(outcome.GetError());
    }
}

void WafClient::DeleteOwaspWhiteRuleAsync(const DeleteOwaspWhiteRuleRequest& request, const DeleteOwaspWhiteRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteOwaspWhiteRuleRequest&;
    using Resp = DeleteOwaspWhiteRuleResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteOwaspWhiteRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteOwaspWhiteRuleOutcomeCallable WafClient::DeleteOwaspWhiteRuleCallable(const DeleteOwaspWhiteRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteOwaspWhiteRuleOutcome>>();
    DeleteOwaspWhiteRuleAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteOwaspWhiteRuleRequest&,
        DeleteOwaspWhiteRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteProtectGroupOutcome WafClient::DeleteProtectGroup(const DeleteProtectGroupRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteProtectGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteProtectGroupResponse rsp = DeleteProtectGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteProtectGroupOutcome(rsp);
        else
            return DeleteProtectGroupOutcome(o.GetError());
    }
    else
    {
        return DeleteProtectGroupOutcome(outcome.GetError());
    }
}

void WafClient::DeleteProtectGroupAsync(const DeleteProtectGroupRequest& request, const DeleteProtectGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteProtectGroupRequest&;
    using Resp = DeleteProtectGroupResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteProtectGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteProtectGroupOutcomeCallable WafClient::DeleteProtectGroupCallable(const DeleteProtectGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteProtectGroupOutcome>>();
    DeleteProtectGroupAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteProtectGroupRequest&,
        DeleteProtectGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteProtectGroupDomainOutcome WafClient::DeleteProtectGroupDomain(const DeleteProtectGroupDomainRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteProtectGroupDomain");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteProtectGroupDomainResponse rsp = DeleteProtectGroupDomainResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteProtectGroupDomainOutcome(rsp);
        else
            return DeleteProtectGroupDomainOutcome(o.GetError());
    }
    else
    {
        return DeleteProtectGroupDomainOutcome(outcome.GetError());
    }
}

void WafClient::DeleteProtectGroupDomainAsync(const DeleteProtectGroupDomainRequest& request, const DeleteProtectGroupDomainAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteProtectGroupDomainRequest&;
    using Resp = DeleteProtectGroupDomainResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteProtectGroupDomain", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteProtectGroupDomainOutcomeCallable WafClient::DeleteProtectGroupDomainCallable(const DeleteProtectGroupDomainRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteProtectGroupDomainOutcome>>();
    DeleteProtectGroupDomainAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteProtectGroupDomainRequest&,
        DeleteProtectGroupDomainOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteRateLimitsV2Outcome WafClient::DeleteRateLimitsV2(const DeleteRateLimitsV2Request &request)
{
    auto outcome = MakeRequest(request, "DeleteRateLimitsV2");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteRateLimitsV2Response rsp = DeleteRateLimitsV2Response();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteRateLimitsV2Outcome(rsp);
        else
            return DeleteRateLimitsV2Outcome(o.GetError());
    }
    else
    {
        return DeleteRateLimitsV2Outcome(outcome.GetError());
    }
}

void WafClient::DeleteRateLimitsV2Async(const DeleteRateLimitsV2Request& request, const DeleteRateLimitsV2AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteRateLimitsV2Request&;
    using Resp = DeleteRateLimitsV2Response;

    DoRequestAsync<Req, Resp>(
        "DeleteRateLimitsV2", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteRateLimitsV2OutcomeCallable WafClient::DeleteRateLimitsV2Callable(const DeleteRateLimitsV2Request &request)
{
    const auto prom = std::make_shared<std::promise<DeleteRateLimitsV2Outcome>>();
    DeleteRateLimitsV2Async(
    request,
    [prom](
        const WafClient*,
        const DeleteRateLimitsV2Request&,
        DeleteRateLimitsV2Outcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteResponsePageOutcome WafClient::DeleteResponsePage(const DeleteResponsePageRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteResponsePage");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteResponsePageResponse rsp = DeleteResponsePageResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteResponsePageOutcome(rsp);
        else
            return DeleteResponsePageOutcome(o.GetError());
    }
    else
    {
        return DeleteResponsePageOutcome(outcome.GetError());
    }
}

void WafClient::DeleteResponsePageAsync(const DeleteResponsePageRequest& request, const DeleteResponsePageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteResponsePageRequest&;
    using Resp = DeleteResponsePageResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteResponsePage", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteResponsePageOutcomeCallable WafClient::DeleteResponsePageCallable(const DeleteResponsePageRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteResponsePageOutcome>>();
    DeleteResponsePageAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteResponsePageRequest&,
        DeleteResponsePageOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteSessionOutcome WafClient::DeleteSession(const DeleteSessionRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteSession");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteSessionResponse rsp = DeleteSessionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteSessionOutcome(rsp);
        else
            return DeleteSessionOutcome(o.GetError());
    }
    else
    {
        return DeleteSessionOutcome(outcome.GetError());
    }
}

void WafClient::DeleteSessionAsync(const DeleteSessionRequest& request, const DeleteSessionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteSessionRequest&;
    using Resp = DeleteSessionResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteSession", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteSessionOutcomeCallable WafClient::DeleteSessionCallable(const DeleteSessionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteSessionOutcome>>();
    DeleteSessionAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteSessionRequest&,
        DeleteSessionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DeleteSpartaProtectionOutcome WafClient::DeleteSpartaProtection(const DeleteSpartaProtectionRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteSpartaProtection");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteSpartaProtectionResponse rsp = DeleteSpartaProtectionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteSpartaProtectionOutcome(rsp);
        else
            return DeleteSpartaProtectionOutcome(o.GetError());
    }
    else
    {
        return DeleteSpartaProtectionOutcome(outcome.GetError());
    }
}

void WafClient::DeleteSpartaProtectionAsync(const DeleteSpartaProtectionRequest& request, const DeleteSpartaProtectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteSpartaProtectionRequest&;
    using Resp = DeleteSpartaProtectionResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteSpartaProtection", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DeleteSpartaProtectionOutcomeCallable WafClient::DeleteSpartaProtectionCallable(const DeleteSpartaProtectionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteSpartaProtectionOutcome>>();
    DeleteSpartaProtectionAsync(
    request,
    [prom](
        const WafClient*,
        const DeleteSpartaProtectionRequest&,
        DeleteSpartaProtectionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeAccessExportsOutcome WafClient::DescribeAccessExports(const DescribeAccessExportsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAccessExports");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAccessExportsResponse rsp = DescribeAccessExportsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAccessExportsOutcome(rsp);
        else
            return DescribeAccessExportsOutcome(o.GetError());
    }
    else
    {
        return DescribeAccessExportsOutcome(outcome.GetError());
    }
}

void WafClient::DescribeAccessExportsAsync(const DescribeAccessExportsRequest& request, const DescribeAccessExportsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAccessExportsRequest&;
    using Resp = DescribeAccessExportsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAccessExports", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeAccessExportsOutcomeCallable WafClient::DescribeAccessExportsCallable(const DescribeAccessExportsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAccessExportsOutcome>>();
    DescribeAccessExportsAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeAccessExportsRequest&,
        DescribeAccessExportsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeAccessFastAnalysisOutcome WafClient::DescribeAccessFastAnalysis(const DescribeAccessFastAnalysisRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAccessFastAnalysis");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAccessFastAnalysisResponse rsp = DescribeAccessFastAnalysisResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAccessFastAnalysisOutcome(rsp);
        else
            return DescribeAccessFastAnalysisOutcome(o.GetError());
    }
    else
    {
        return DescribeAccessFastAnalysisOutcome(outcome.GetError());
    }
}

void WafClient::DescribeAccessFastAnalysisAsync(const DescribeAccessFastAnalysisRequest& request, const DescribeAccessFastAnalysisAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAccessFastAnalysisRequest&;
    using Resp = DescribeAccessFastAnalysisResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAccessFastAnalysis", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeAccessFastAnalysisOutcomeCallable WafClient::DescribeAccessFastAnalysisCallable(const DescribeAccessFastAnalysisRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAccessFastAnalysisOutcome>>();
    DescribeAccessFastAnalysisAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeAccessFastAnalysisRequest&,
        DescribeAccessFastAnalysisOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeAccessHistogramOutcome WafClient::DescribeAccessHistogram(const DescribeAccessHistogramRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAccessHistogram");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAccessHistogramResponse rsp = DescribeAccessHistogramResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAccessHistogramOutcome(rsp);
        else
            return DescribeAccessHistogramOutcome(o.GetError());
    }
    else
    {
        return DescribeAccessHistogramOutcome(outcome.GetError());
    }
}

void WafClient::DescribeAccessHistogramAsync(const DescribeAccessHistogramRequest& request, const DescribeAccessHistogramAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAccessHistogramRequest&;
    using Resp = DescribeAccessHistogramResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAccessHistogram", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeAccessHistogramOutcomeCallable WafClient::DescribeAccessHistogramCallable(const DescribeAccessHistogramRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAccessHistogramOutcome>>();
    DescribeAccessHistogramAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeAccessHistogramRequest&,
        DescribeAccessHistogramOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeAccessIndexOutcome WafClient::DescribeAccessIndex(const DescribeAccessIndexRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAccessIndex");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAccessIndexResponse rsp = DescribeAccessIndexResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAccessIndexOutcome(rsp);
        else
            return DescribeAccessIndexOutcome(o.GetError());
    }
    else
    {
        return DescribeAccessIndexOutcome(outcome.GetError());
    }
}

void WafClient::DescribeAccessIndexAsync(const DescribeAccessIndexRequest& request, const DescribeAccessIndexAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAccessIndexRequest&;
    using Resp = DescribeAccessIndexResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAccessIndex", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeAccessIndexOutcomeCallable WafClient::DescribeAccessIndexCallable(const DescribeAccessIndexRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAccessIndexOutcome>>();
    DescribeAccessIndexAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeAccessIndexRequest&,
        DescribeAccessIndexOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeAfterPayInstancesOutcome WafClient::DescribeAfterPayInstances(const DescribeAfterPayInstancesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAfterPayInstances");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAfterPayInstancesResponse rsp = DescribeAfterPayInstancesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAfterPayInstancesOutcome(rsp);
        else
            return DescribeAfterPayInstancesOutcome(o.GetError());
    }
    else
    {
        return DescribeAfterPayInstancesOutcome(outcome.GetError());
    }
}

void WafClient::DescribeAfterPayInstancesAsync(const DescribeAfterPayInstancesRequest& request, const DescribeAfterPayInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAfterPayInstancesRequest&;
    using Resp = DescribeAfterPayInstancesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAfterPayInstances", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeAfterPayInstancesOutcomeCallable WafClient::DescribeAfterPayInstancesCallable(const DescribeAfterPayInstancesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAfterPayInstancesOutcome>>();
    DescribeAfterPayInstancesAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeAfterPayInstancesRequest&,
        DescribeAfterPayInstancesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeAntiFakeRulesOutcome WafClient::DescribeAntiFakeRules(const DescribeAntiFakeRulesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAntiFakeRules");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAntiFakeRulesResponse rsp = DescribeAntiFakeRulesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAntiFakeRulesOutcome(rsp);
        else
            return DescribeAntiFakeRulesOutcome(o.GetError());
    }
    else
    {
        return DescribeAntiFakeRulesOutcome(outcome.GetError());
    }
}

void WafClient::DescribeAntiFakeRulesAsync(const DescribeAntiFakeRulesRequest& request, const DescribeAntiFakeRulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAntiFakeRulesRequest&;
    using Resp = DescribeAntiFakeRulesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAntiFakeRules", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeAntiFakeRulesOutcomeCallable WafClient::DescribeAntiFakeRulesCallable(const DescribeAntiFakeRulesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAntiFakeRulesOutcome>>();
    DescribeAntiFakeRulesAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeAntiFakeRulesRequest&,
        DescribeAntiFakeRulesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeAntiInfoLeakageRulesOutcome WafClient::DescribeAntiInfoLeakageRules(const DescribeAntiInfoLeakageRulesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAntiInfoLeakageRules");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAntiInfoLeakageRulesResponse rsp = DescribeAntiInfoLeakageRulesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAntiInfoLeakageRulesOutcome(rsp);
        else
            return DescribeAntiInfoLeakageRulesOutcome(o.GetError());
    }
    else
    {
        return DescribeAntiInfoLeakageRulesOutcome(outcome.GetError());
    }
}

void WafClient::DescribeAntiInfoLeakageRulesAsync(const DescribeAntiInfoLeakageRulesRequest& request, const DescribeAntiInfoLeakageRulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAntiInfoLeakageRulesRequest&;
    using Resp = DescribeAntiInfoLeakageRulesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAntiInfoLeakageRules", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeAntiInfoLeakageRulesOutcomeCallable WafClient::DescribeAntiInfoLeakageRulesCallable(const DescribeAntiInfoLeakageRulesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAntiInfoLeakageRulesOutcome>>();
    DescribeAntiInfoLeakageRulesAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeAntiInfoLeakageRulesRequest&,
        DescribeAntiInfoLeakageRulesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeApiAggregateTopNOutcome WafClient::DescribeApiAggregateTopN(const DescribeApiAggregateTopNRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeApiAggregateTopN");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeApiAggregateTopNResponse rsp = DescribeApiAggregateTopNResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeApiAggregateTopNOutcome(rsp);
        else
            return DescribeApiAggregateTopNOutcome(o.GetError());
    }
    else
    {
        return DescribeApiAggregateTopNOutcome(outcome.GetError());
    }
}

void WafClient::DescribeApiAggregateTopNAsync(const DescribeApiAggregateTopNRequest& request, const DescribeApiAggregateTopNAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeApiAggregateTopNRequest&;
    using Resp = DescribeApiAggregateTopNResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeApiAggregateTopN", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeApiAggregateTopNOutcomeCallable WafClient::DescribeApiAggregateTopNCallable(const DescribeApiAggregateTopNRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeApiAggregateTopNOutcome>>();
    DescribeApiAggregateTopNAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeApiAggregateTopNRequest&,
        DescribeApiAggregateTopNOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeApiDetailOutcome WafClient::DescribeApiDetail(const DescribeApiDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeApiDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeApiDetailResponse rsp = DescribeApiDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeApiDetailOutcome(rsp);
        else
            return DescribeApiDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeApiDetailOutcome(outcome.GetError());
    }
}

void WafClient::DescribeApiDetailAsync(const DescribeApiDetailRequest& request, const DescribeApiDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeApiDetailRequest&;
    using Resp = DescribeApiDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeApiDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeApiDetailOutcomeCallable WafClient::DescribeApiDetailCallable(const DescribeApiDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeApiDetailOutcome>>();
    DescribeApiDetailAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeApiDetailRequest&,
        DescribeApiDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeApiListVersionTwoOutcome WafClient::DescribeApiListVersionTwo(const DescribeApiListVersionTwoRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeApiListVersionTwo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeApiListVersionTwoResponse rsp = DescribeApiListVersionTwoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeApiListVersionTwoOutcome(rsp);
        else
            return DescribeApiListVersionTwoOutcome(o.GetError());
    }
    else
    {
        return DescribeApiListVersionTwoOutcome(outcome.GetError());
    }
}

void WafClient::DescribeApiListVersionTwoAsync(const DescribeApiListVersionTwoRequest& request, const DescribeApiListVersionTwoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeApiListVersionTwoRequest&;
    using Resp = DescribeApiListVersionTwoResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeApiListVersionTwo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeApiListVersionTwoOutcomeCallable WafClient::DescribeApiListVersionTwoCallable(const DescribeApiListVersionTwoRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeApiListVersionTwoOutcome>>();
    DescribeApiListVersionTwoAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeApiListVersionTwoRequest&,
        DescribeApiListVersionTwoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeApiSecEventDetailOutcome WafClient::DescribeApiSecEventDetail(const DescribeApiSecEventDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeApiSecEventDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeApiSecEventDetailResponse rsp = DescribeApiSecEventDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeApiSecEventDetailOutcome(rsp);
        else
            return DescribeApiSecEventDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeApiSecEventDetailOutcome(outcome.GetError());
    }
}

void WafClient::DescribeApiSecEventDetailAsync(const DescribeApiSecEventDetailRequest& request, const DescribeApiSecEventDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeApiSecEventDetailRequest&;
    using Resp = DescribeApiSecEventDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeApiSecEventDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeApiSecEventDetailOutcomeCallable WafClient::DescribeApiSecEventDetailCallable(const DescribeApiSecEventDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeApiSecEventDetailOutcome>>();
    DescribeApiSecEventDetailAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeApiSecEventDetailRequest&,
        DescribeApiSecEventDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeApiSecEventListOutcome WafClient::DescribeApiSecEventList(const DescribeApiSecEventListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeApiSecEventList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeApiSecEventListResponse rsp = DescribeApiSecEventListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeApiSecEventListOutcome(rsp);
        else
            return DescribeApiSecEventListOutcome(o.GetError());
    }
    else
    {
        return DescribeApiSecEventListOutcome(outcome.GetError());
    }
}

void WafClient::DescribeApiSecEventListAsync(const DescribeApiSecEventListRequest& request, const DescribeApiSecEventListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeApiSecEventListRequest&;
    using Resp = DescribeApiSecEventListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeApiSecEventList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeApiSecEventListOutcomeCallable WafClient::DescribeApiSecEventListCallable(const DescribeApiSecEventListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeApiSecEventListOutcome>>();
    DescribeApiSecEventListAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeApiSecEventListRequest&,
        DescribeApiSecEventListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeApiSecSensitiveRuleListOutcome WafClient::DescribeApiSecSensitiveRuleList(const DescribeApiSecSensitiveRuleListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeApiSecSensitiveRuleList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeApiSecSensitiveRuleListResponse rsp = DescribeApiSecSensitiveRuleListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeApiSecSensitiveRuleListOutcome(rsp);
        else
            return DescribeApiSecSensitiveRuleListOutcome(o.GetError());
    }
    else
    {
        return DescribeApiSecSensitiveRuleListOutcome(outcome.GetError());
    }
}

void WafClient::DescribeApiSecSensitiveRuleListAsync(const DescribeApiSecSensitiveRuleListRequest& request, const DescribeApiSecSensitiveRuleListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeApiSecSensitiveRuleListRequest&;
    using Resp = DescribeApiSecSensitiveRuleListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeApiSecSensitiveRuleList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeApiSecSensitiveRuleListOutcomeCallable WafClient::DescribeApiSecSensitiveRuleListCallable(const DescribeApiSecSensitiveRuleListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeApiSecSensitiveRuleListOutcome>>();
    DescribeApiSecSensitiveRuleListAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeApiSecSensitiveRuleListRequest&,
        DescribeApiSecSensitiveRuleListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeAreaBanAreasOutcome WafClient::DescribeAreaBanAreas(const DescribeAreaBanAreasRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAreaBanAreas");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAreaBanAreasResponse rsp = DescribeAreaBanAreasResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAreaBanAreasOutcome(rsp);
        else
            return DescribeAreaBanAreasOutcome(o.GetError());
    }
    else
    {
        return DescribeAreaBanAreasOutcome(outcome.GetError());
    }
}

void WafClient::DescribeAreaBanAreasAsync(const DescribeAreaBanAreasRequest& request, const DescribeAreaBanAreasAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAreaBanAreasRequest&;
    using Resp = DescribeAreaBanAreasResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAreaBanAreas", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeAreaBanAreasOutcomeCallable WafClient::DescribeAreaBanAreasCallable(const DescribeAreaBanAreasRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAreaBanAreasOutcome>>();
    DescribeAreaBanAreasAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeAreaBanAreasRequest&,
        DescribeAreaBanAreasOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeAreaBanRuleOutcome WafClient::DescribeAreaBanRule(const DescribeAreaBanRuleRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAreaBanRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAreaBanRuleResponse rsp = DescribeAreaBanRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAreaBanRuleOutcome(rsp);
        else
            return DescribeAreaBanRuleOutcome(o.GetError());
    }
    else
    {
        return DescribeAreaBanRuleOutcome(outcome.GetError());
    }
}

void WafClient::DescribeAreaBanRuleAsync(const DescribeAreaBanRuleRequest& request, const DescribeAreaBanRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAreaBanRuleRequest&;
    using Resp = DescribeAreaBanRuleResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAreaBanRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeAreaBanRuleOutcomeCallable WafClient::DescribeAreaBanRuleCallable(const DescribeAreaBanRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAreaBanRuleOutcome>>();
    DescribeAreaBanRuleAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeAreaBanRuleRequest&,
        DescribeAreaBanRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeAreaBanSupportAreasOutcome WafClient::DescribeAreaBanSupportAreas(const DescribeAreaBanSupportAreasRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAreaBanSupportAreas");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAreaBanSupportAreasResponse rsp = DescribeAreaBanSupportAreasResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAreaBanSupportAreasOutcome(rsp);
        else
            return DescribeAreaBanSupportAreasOutcome(o.GetError());
    }
    else
    {
        return DescribeAreaBanSupportAreasOutcome(outcome.GetError());
    }
}

void WafClient::DescribeAreaBanSupportAreasAsync(const DescribeAreaBanSupportAreasRequest& request, const DescribeAreaBanSupportAreasAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAreaBanSupportAreasRequest&;
    using Resp = DescribeAreaBanSupportAreasResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAreaBanSupportAreas", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeAreaBanSupportAreasOutcomeCallable WafClient::DescribeAreaBanSupportAreasCallable(const DescribeAreaBanSupportAreasRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAreaBanSupportAreasOutcome>>();
    DescribeAreaBanSupportAreasAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeAreaBanSupportAreasRequest&,
        DescribeAreaBanSupportAreasOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeAttackOverviewOutcome WafClient::DescribeAttackOverview(const DescribeAttackOverviewRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAttackOverview");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAttackOverviewResponse rsp = DescribeAttackOverviewResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAttackOverviewOutcome(rsp);
        else
            return DescribeAttackOverviewOutcome(o.GetError());
    }
    else
    {
        return DescribeAttackOverviewOutcome(outcome.GetError());
    }
}

void WafClient::DescribeAttackOverviewAsync(const DescribeAttackOverviewRequest& request, const DescribeAttackOverviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAttackOverviewRequest&;
    using Resp = DescribeAttackOverviewResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAttackOverview", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeAttackOverviewOutcomeCallable WafClient::DescribeAttackOverviewCallable(const DescribeAttackOverviewRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAttackOverviewOutcome>>();
    DescribeAttackOverviewAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeAttackOverviewRequest&,
        DescribeAttackOverviewOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeAttackTypeOutcome WafClient::DescribeAttackType(const DescribeAttackTypeRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAttackType");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAttackTypeResponse rsp = DescribeAttackTypeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAttackTypeOutcome(rsp);
        else
            return DescribeAttackTypeOutcome(o.GetError());
    }
    else
    {
        return DescribeAttackTypeOutcome(outcome.GetError());
    }
}

void WafClient::DescribeAttackTypeAsync(const DescribeAttackTypeRequest& request, const DescribeAttackTypeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAttackTypeRequest&;
    using Resp = DescribeAttackTypeResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAttackType", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeAttackTypeOutcomeCallable WafClient::DescribeAttackTypeCallable(const DescribeAttackTypeRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAttackTypeOutcome>>();
    DescribeAttackTypeAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeAttackTypeRequest&,
        DescribeAttackTypeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeAttackWhiteRuleOutcome WafClient::DescribeAttackWhiteRule(const DescribeAttackWhiteRuleRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAttackWhiteRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAttackWhiteRuleResponse rsp = DescribeAttackWhiteRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAttackWhiteRuleOutcome(rsp);
        else
            return DescribeAttackWhiteRuleOutcome(o.GetError());
    }
    else
    {
        return DescribeAttackWhiteRuleOutcome(outcome.GetError());
    }
}

void WafClient::DescribeAttackWhiteRuleAsync(const DescribeAttackWhiteRuleRequest& request, const DescribeAttackWhiteRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAttackWhiteRuleRequest&;
    using Resp = DescribeAttackWhiteRuleResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAttackWhiteRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeAttackWhiteRuleOutcomeCallable WafClient::DescribeAttackWhiteRuleCallable(const DescribeAttackWhiteRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAttackWhiteRuleOutcome>>();
    DescribeAttackWhiteRuleAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeAttackWhiteRuleRequest&,
        DescribeAttackWhiteRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeAutoDenyIPOutcome WafClient::DescribeAutoDenyIP(const DescribeAutoDenyIPRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAutoDenyIP");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAutoDenyIPResponse rsp = DescribeAutoDenyIPResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAutoDenyIPOutcome(rsp);
        else
            return DescribeAutoDenyIPOutcome(o.GetError());
    }
    else
    {
        return DescribeAutoDenyIPOutcome(outcome.GetError());
    }
}

void WafClient::DescribeAutoDenyIPAsync(const DescribeAutoDenyIPRequest& request, const DescribeAutoDenyIPAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAutoDenyIPRequest&;
    using Resp = DescribeAutoDenyIPResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAutoDenyIP", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeAutoDenyIPOutcomeCallable WafClient::DescribeAutoDenyIPCallable(const DescribeAutoDenyIPRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAutoDenyIPOutcome>>();
    DescribeAutoDenyIPAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeAutoDenyIPRequest&,
        DescribeAutoDenyIPOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeBatchCustomRuleListOutcome WafClient::DescribeBatchCustomRuleList(const DescribeBatchCustomRuleListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBatchCustomRuleList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBatchCustomRuleListResponse rsp = DescribeBatchCustomRuleListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBatchCustomRuleListOutcome(rsp);
        else
            return DescribeBatchCustomRuleListOutcome(o.GetError());
    }
    else
    {
        return DescribeBatchCustomRuleListOutcome(outcome.GetError());
    }
}

void WafClient::DescribeBatchCustomRuleListAsync(const DescribeBatchCustomRuleListRequest& request, const DescribeBatchCustomRuleListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBatchCustomRuleListRequest&;
    using Resp = DescribeBatchCustomRuleListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBatchCustomRuleList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeBatchCustomRuleListOutcomeCallable WafClient::DescribeBatchCustomRuleListCallable(const DescribeBatchCustomRuleListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBatchCustomRuleListOutcome>>();
    DescribeBatchCustomRuleListAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeBatchCustomRuleListRequest&,
        DescribeBatchCustomRuleListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeBatchCustomWhiteRulesOutcome WafClient::DescribeBatchCustomWhiteRules(const DescribeBatchCustomWhiteRulesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBatchCustomWhiteRules");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBatchCustomWhiteRulesResponse rsp = DescribeBatchCustomWhiteRulesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBatchCustomWhiteRulesOutcome(rsp);
        else
            return DescribeBatchCustomWhiteRulesOutcome(o.GetError());
    }
    else
    {
        return DescribeBatchCustomWhiteRulesOutcome(outcome.GetError());
    }
}

void WafClient::DescribeBatchCustomWhiteRulesAsync(const DescribeBatchCustomWhiteRulesRequest& request, const DescribeBatchCustomWhiteRulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBatchCustomWhiteRulesRequest&;
    using Resp = DescribeBatchCustomWhiteRulesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBatchCustomWhiteRules", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeBatchCustomWhiteRulesOutcomeCallable WafClient::DescribeBatchCustomWhiteRulesCallable(const DescribeBatchCustomWhiteRulesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBatchCustomWhiteRulesOutcome>>();
    DescribeBatchCustomWhiteRulesAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeBatchCustomWhiteRulesRequest&,
        DescribeBatchCustomWhiteRulesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeBatchIpAccessControlOutcome WafClient::DescribeBatchIpAccessControl(const DescribeBatchIpAccessControlRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBatchIpAccessControl");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBatchIpAccessControlResponse rsp = DescribeBatchIpAccessControlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBatchIpAccessControlOutcome(rsp);
        else
            return DescribeBatchIpAccessControlOutcome(o.GetError());
    }
    else
    {
        return DescribeBatchIpAccessControlOutcome(outcome.GetError());
    }
}

void WafClient::DescribeBatchIpAccessControlAsync(const DescribeBatchIpAccessControlRequest& request, const DescribeBatchIpAccessControlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBatchIpAccessControlRequest&;
    using Resp = DescribeBatchIpAccessControlResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBatchIpAccessControl", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeBatchIpAccessControlOutcomeCallable WafClient::DescribeBatchIpAccessControlCallable(const DescribeBatchIpAccessControlRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBatchIpAccessControlOutcome>>();
    DescribeBatchIpAccessControlAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeBatchIpAccessControlRequest&,
        DescribeBatchIpAccessControlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeBotIdRuleOutcome WafClient::DescribeBotIdRule(const DescribeBotIdRuleRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBotIdRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBotIdRuleResponse rsp = DescribeBotIdRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBotIdRuleOutcome(rsp);
        else
            return DescribeBotIdRuleOutcome(o.GetError());
    }
    else
    {
        return DescribeBotIdRuleOutcome(outcome.GetError());
    }
}

void WafClient::DescribeBotIdRuleAsync(const DescribeBotIdRuleRequest& request, const DescribeBotIdRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBotIdRuleRequest&;
    using Resp = DescribeBotIdRuleResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBotIdRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeBotIdRuleOutcomeCallable WafClient::DescribeBotIdRuleCallable(const DescribeBotIdRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBotIdRuleOutcome>>();
    DescribeBotIdRuleAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeBotIdRuleRequest&,
        DescribeBotIdRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeBotSceneListOutcome WafClient::DescribeBotSceneList(const DescribeBotSceneListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBotSceneList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBotSceneListResponse rsp = DescribeBotSceneListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBotSceneListOutcome(rsp);
        else
            return DescribeBotSceneListOutcome(o.GetError());
    }
    else
    {
        return DescribeBotSceneListOutcome(outcome.GetError());
    }
}

void WafClient::DescribeBotSceneListAsync(const DescribeBotSceneListRequest& request, const DescribeBotSceneListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBotSceneListRequest&;
    using Resp = DescribeBotSceneListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBotSceneList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeBotSceneListOutcomeCallable WafClient::DescribeBotSceneListCallable(const DescribeBotSceneListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBotSceneListOutcome>>();
    DescribeBotSceneListAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeBotSceneListRequest&,
        DescribeBotSceneListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeBotSceneOverviewOutcome WafClient::DescribeBotSceneOverview(const DescribeBotSceneOverviewRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBotSceneOverview");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBotSceneOverviewResponse rsp = DescribeBotSceneOverviewResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBotSceneOverviewOutcome(rsp);
        else
            return DescribeBotSceneOverviewOutcome(o.GetError());
    }
    else
    {
        return DescribeBotSceneOverviewOutcome(outcome.GetError());
    }
}

void WafClient::DescribeBotSceneOverviewAsync(const DescribeBotSceneOverviewRequest& request, const DescribeBotSceneOverviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBotSceneOverviewRequest&;
    using Resp = DescribeBotSceneOverviewResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBotSceneOverview", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeBotSceneOverviewOutcomeCallable WafClient::DescribeBotSceneOverviewCallable(const DescribeBotSceneOverviewRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBotSceneOverviewOutcome>>();
    DescribeBotSceneOverviewAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeBotSceneOverviewRequest&,
        DescribeBotSceneOverviewOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeBotSceneUCBRuleOutcome WafClient::DescribeBotSceneUCBRule(const DescribeBotSceneUCBRuleRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBotSceneUCBRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBotSceneUCBRuleResponse rsp = DescribeBotSceneUCBRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBotSceneUCBRuleOutcome(rsp);
        else
            return DescribeBotSceneUCBRuleOutcome(o.GetError());
    }
    else
    {
        return DescribeBotSceneUCBRuleOutcome(outcome.GetError());
    }
}

void WafClient::DescribeBotSceneUCBRuleAsync(const DescribeBotSceneUCBRuleRequest& request, const DescribeBotSceneUCBRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBotSceneUCBRuleRequest&;
    using Resp = DescribeBotSceneUCBRuleResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBotSceneUCBRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeBotSceneUCBRuleOutcomeCallable WafClient::DescribeBotSceneUCBRuleCallable(const DescribeBotSceneUCBRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBotSceneUCBRuleOutcome>>();
    DescribeBotSceneUCBRuleAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeBotSceneUCBRuleRequest&,
        DescribeBotSceneUCBRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeCCAutoStatusOutcome WafClient::DescribeCCAutoStatus(const DescribeCCAutoStatusRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCCAutoStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCCAutoStatusResponse rsp = DescribeCCAutoStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCCAutoStatusOutcome(rsp);
        else
            return DescribeCCAutoStatusOutcome(o.GetError());
    }
    else
    {
        return DescribeCCAutoStatusOutcome(outcome.GetError());
    }
}

void WafClient::DescribeCCAutoStatusAsync(const DescribeCCAutoStatusRequest& request, const DescribeCCAutoStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCCAutoStatusRequest&;
    using Resp = DescribeCCAutoStatusResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCCAutoStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeCCAutoStatusOutcomeCallable WafClient::DescribeCCAutoStatusCallable(const DescribeCCAutoStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCCAutoStatusOutcome>>();
    DescribeCCAutoStatusAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeCCAutoStatusRequest&,
        DescribeCCAutoStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeCCRuleOutcome WafClient::DescribeCCRule(const DescribeCCRuleRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCCRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCCRuleResponse rsp = DescribeCCRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCCRuleOutcome(rsp);
        else
            return DescribeCCRuleOutcome(o.GetError());
    }
    else
    {
        return DescribeCCRuleOutcome(outcome.GetError());
    }
}

void WafClient::DescribeCCRuleAsync(const DescribeCCRuleRequest& request, const DescribeCCRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCCRuleRequest&;
    using Resp = DescribeCCRuleResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCCRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeCCRuleOutcomeCallable WafClient::DescribeCCRuleCallable(const DescribeCCRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCCRuleOutcome>>();
    DescribeCCRuleAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeCCRuleRequest&,
        DescribeCCRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeCCRuleListOutcome WafClient::DescribeCCRuleList(const DescribeCCRuleListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCCRuleList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCCRuleListResponse rsp = DescribeCCRuleListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCCRuleListOutcome(rsp);
        else
            return DescribeCCRuleListOutcome(o.GetError());
    }
    else
    {
        return DescribeCCRuleListOutcome(outcome.GetError());
    }
}

void WafClient::DescribeCCRuleListAsync(const DescribeCCRuleListRequest& request, const DescribeCCRuleListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCCRuleListRequest&;
    using Resp = DescribeCCRuleListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCCRuleList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeCCRuleListOutcomeCallable WafClient::DescribeCCRuleListCallable(const DescribeCCRuleListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCCRuleListOutcome>>();
    DescribeCCRuleListAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeCCRuleListRequest&,
        DescribeCCRuleListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeCertificateVerifyResultOutcome WafClient::DescribeCertificateVerifyResult(const DescribeCertificateVerifyResultRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCertificateVerifyResult");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCertificateVerifyResultResponse rsp = DescribeCertificateVerifyResultResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCertificateVerifyResultOutcome(rsp);
        else
            return DescribeCertificateVerifyResultOutcome(o.GetError());
    }
    else
    {
        return DescribeCertificateVerifyResultOutcome(outcome.GetError());
    }
}

void WafClient::DescribeCertificateVerifyResultAsync(const DescribeCertificateVerifyResultRequest& request, const DescribeCertificateVerifyResultAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCertificateVerifyResultRequest&;
    using Resp = DescribeCertificateVerifyResultResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCertificateVerifyResult", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeCertificateVerifyResultOutcomeCallable WafClient::DescribeCertificateVerifyResultCallable(const DescribeCertificateVerifyResultRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCertificateVerifyResultOutcome>>();
    DescribeCertificateVerifyResultAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeCertificateVerifyResultRequest&,
        DescribeCertificateVerifyResultOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeCiphersDetailOutcome WafClient::DescribeCiphersDetail(const DescribeCiphersDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCiphersDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCiphersDetailResponse rsp = DescribeCiphersDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCiphersDetailOutcome(rsp);
        else
            return DescribeCiphersDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeCiphersDetailOutcome(outcome.GetError());
    }
}

void WafClient::DescribeCiphersDetailAsync(const DescribeCiphersDetailRequest& request, const DescribeCiphersDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCiphersDetailRequest&;
    using Resp = DescribeCiphersDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCiphersDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeCiphersDetailOutcomeCallable WafClient::DescribeCiphersDetailCallable(const DescribeCiphersDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCiphersDetailOutcome>>();
    DescribeCiphersDetailAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeCiphersDetailRequest&,
        DescribeCiphersDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeCustomPageOutcome WafClient::DescribeCustomPage(const DescribeCustomPageRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCustomPage");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCustomPageResponse rsp = DescribeCustomPageResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCustomPageOutcome(rsp);
        else
            return DescribeCustomPageOutcome(o.GetError());
    }
    else
    {
        return DescribeCustomPageOutcome(outcome.GetError());
    }
}

void WafClient::DescribeCustomPageAsync(const DescribeCustomPageRequest& request, const DescribeCustomPageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCustomPageRequest&;
    using Resp = DescribeCustomPageResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCustomPage", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeCustomPageOutcomeCallable WafClient::DescribeCustomPageCallable(const DescribeCustomPageRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCustomPageOutcome>>();
    DescribeCustomPageAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeCustomPageRequest&,
        DescribeCustomPageOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeCustomPageRuleOutcome WafClient::DescribeCustomPageRule(const DescribeCustomPageRuleRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCustomPageRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCustomPageRuleResponse rsp = DescribeCustomPageRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCustomPageRuleOutcome(rsp);
        else
            return DescribeCustomPageRuleOutcome(o.GetError());
    }
    else
    {
        return DescribeCustomPageRuleOutcome(outcome.GetError());
    }
}

void WafClient::DescribeCustomPageRuleAsync(const DescribeCustomPageRuleRequest& request, const DescribeCustomPageRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCustomPageRuleRequest&;
    using Resp = DescribeCustomPageRuleResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCustomPageRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeCustomPageRuleOutcomeCallable WafClient::DescribeCustomPageRuleCallable(const DescribeCustomPageRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCustomPageRuleOutcome>>();
    DescribeCustomPageRuleAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeCustomPageRuleRequest&,
        DescribeCustomPageRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeCustomRuleListOutcome WafClient::DescribeCustomRuleList(const DescribeCustomRuleListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCustomRuleList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCustomRuleListResponse rsp = DescribeCustomRuleListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCustomRuleListOutcome(rsp);
        else
            return DescribeCustomRuleListOutcome(o.GetError());
    }
    else
    {
        return DescribeCustomRuleListOutcome(outcome.GetError());
    }
}

void WafClient::DescribeCustomRuleListAsync(const DescribeCustomRuleListRequest& request, const DescribeCustomRuleListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCustomRuleListRequest&;
    using Resp = DescribeCustomRuleListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCustomRuleList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeCustomRuleListOutcomeCallable WafClient::DescribeCustomRuleListCallable(const DescribeCustomRuleListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCustomRuleListOutcome>>();
    DescribeCustomRuleListAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeCustomRuleListRequest&,
        DescribeCustomRuleListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeCustomWhiteRuleOutcome WafClient::DescribeCustomWhiteRule(const DescribeCustomWhiteRuleRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCustomWhiteRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCustomWhiteRuleResponse rsp = DescribeCustomWhiteRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCustomWhiteRuleOutcome(rsp);
        else
            return DescribeCustomWhiteRuleOutcome(o.GetError());
    }
    else
    {
        return DescribeCustomWhiteRuleOutcome(outcome.GetError());
    }
}

void WafClient::DescribeCustomWhiteRuleAsync(const DescribeCustomWhiteRuleRequest& request, const DescribeCustomWhiteRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCustomWhiteRuleRequest&;
    using Resp = DescribeCustomWhiteRuleResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCustomWhiteRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeCustomWhiteRuleOutcomeCallable WafClient::DescribeCustomWhiteRuleCallable(const DescribeCustomWhiteRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCustomWhiteRuleOutcome>>();
    DescribeCustomWhiteRuleAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeCustomWhiteRuleRequest&,
        DescribeCustomWhiteRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeDomainCountInfoOutcome WafClient::DescribeDomainCountInfo(const DescribeDomainCountInfoRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDomainCountInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDomainCountInfoResponse rsp = DescribeDomainCountInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDomainCountInfoOutcome(rsp);
        else
            return DescribeDomainCountInfoOutcome(o.GetError());
    }
    else
    {
        return DescribeDomainCountInfoOutcome(outcome.GetError());
    }
}

void WafClient::DescribeDomainCountInfoAsync(const DescribeDomainCountInfoRequest& request, const DescribeDomainCountInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDomainCountInfoRequest&;
    using Resp = DescribeDomainCountInfoResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDomainCountInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeDomainCountInfoOutcomeCallable WafClient::DescribeDomainCountInfoCallable(const DescribeDomainCountInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDomainCountInfoOutcome>>();
    DescribeDomainCountInfoAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeDomainCountInfoRequest&,
        DescribeDomainCountInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeDomainDetailsClbOutcome WafClient::DescribeDomainDetailsClb(const DescribeDomainDetailsClbRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDomainDetailsClb");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDomainDetailsClbResponse rsp = DescribeDomainDetailsClbResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDomainDetailsClbOutcome(rsp);
        else
            return DescribeDomainDetailsClbOutcome(o.GetError());
    }
    else
    {
        return DescribeDomainDetailsClbOutcome(outcome.GetError());
    }
}

void WafClient::DescribeDomainDetailsClbAsync(const DescribeDomainDetailsClbRequest& request, const DescribeDomainDetailsClbAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDomainDetailsClbRequest&;
    using Resp = DescribeDomainDetailsClbResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDomainDetailsClb", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeDomainDetailsClbOutcomeCallable WafClient::DescribeDomainDetailsClbCallable(const DescribeDomainDetailsClbRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDomainDetailsClbOutcome>>();
    DescribeDomainDetailsClbAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeDomainDetailsClbRequest&,
        DescribeDomainDetailsClbOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeDomainDetailsSaasOutcome WafClient::DescribeDomainDetailsSaas(const DescribeDomainDetailsSaasRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDomainDetailsSaas");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDomainDetailsSaasResponse rsp = DescribeDomainDetailsSaasResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDomainDetailsSaasOutcome(rsp);
        else
            return DescribeDomainDetailsSaasOutcome(o.GetError());
    }
    else
    {
        return DescribeDomainDetailsSaasOutcome(outcome.GetError());
    }
}

void WafClient::DescribeDomainDetailsSaasAsync(const DescribeDomainDetailsSaasRequest& request, const DescribeDomainDetailsSaasAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDomainDetailsSaasRequest&;
    using Resp = DescribeDomainDetailsSaasResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDomainDetailsSaas", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeDomainDetailsSaasOutcomeCallable WafClient::DescribeDomainDetailsSaasCallable(const DescribeDomainDetailsSaasRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDomainDetailsSaasOutcome>>();
    DescribeDomainDetailsSaasAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeDomainDetailsSaasRequest&,
        DescribeDomainDetailsSaasOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeDomainRulesOutcome WafClient::DescribeDomainRules(const DescribeDomainRulesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDomainRules");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDomainRulesResponse rsp = DescribeDomainRulesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDomainRulesOutcome(rsp);
        else
            return DescribeDomainRulesOutcome(o.GetError());
    }
    else
    {
        return DescribeDomainRulesOutcome(outcome.GetError());
    }
}

void WafClient::DescribeDomainRulesAsync(const DescribeDomainRulesRequest& request, const DescribeDomainRulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDomainRulesRequest&;
    using Resp = DescribeDomainRulesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDomainRules", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeDomainRulesOutcomeCallable WafClient::DescribeDomainRulesCallable(const DescribeDomainRulesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDomainRulesOutcome>>();
    DescribeDomainRulesAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeDomainRulesRequest&,
        DescribeDomainRulesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeDomainVerifyResultOutcome WafClient::DescribeDomainVerifyResult(const DescribeDomainVerifyResultRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDomainVerifyResult");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDomainVerifyResultResponse rsp = DescribeDomainVerifyResultResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDomainVerifyResultOutcome(rsp);
        else
            return DescribeDomainVerifyResultOutcome(o.GetError());
    }
    else
    {
        return DescribeDomainVerifyResultOutcome(outcome.GetError());
    }
}

void WafClient::DescribeDomainVerifyResultAsync(const DescribeDomainVerifyResultRequest& request, const DescribeDomainVerifyResultAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDomainVerifyResultRequest&;
    using Resp = DescribeDomainVerifyResultResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDomainVerifyResult", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeDomainVerifyResultOutcomeCallable WafClient::DescribeDomainVerifyResultCallable(const DescribeDomainVerifyResultRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDomainVerifyResultOutcome>>();
    DescribeDomainVerifyResultAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeDomainVerifyResultRequest&,
        DescribeDomainVerifyResultOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeDomainWhiteRulesOutcome WafClient::DescribeDomainWhiteRules(const DescribeDomainWhiteRulesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDomainWhiteRules");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDomainWhiteRulesResponse rsp = DescribeDomainWhiteRulesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDomainWhiteRulesOutcome(rsp);
        else
            return DescribeDomainWhiteRulesOutcome(o.GetError());
    }
    else
    {
        return DescribeDomainWhiteRulesOutcome(outcome.GetError());
    }
}

void WafClient::DescribeDomainWhiteRulesAsync(const DescribeDomainWhiteRulesRequest& request, const DescribeDomainWhiteRulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDomainWhiteRulesRequest&;
    using Resp = DescribeDomainWhiteRulesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDomainWhiteRules", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeDomainWhiteRulesOutcomeCallable WafClient::DescribeDomainWhiteRulesCallable(const DescribeDomainWhiteRulesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDomainWhiteRulesOutcome>>();
    DescribeDomainWhiteRulesAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeDomainWhiteRulesRequest&,
        DescribeDomainWhiteRulesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeDomainsOutcome WafClient::DescribeDomains(const DescribeDomainsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDomains");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDomainsResponse rsp = DescribeDomainsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDomainsOutcome(rsp);
        else
            return DescribeDomainsOutcome(o.GetError());
    }
    else
    {
        return DescribeDomainsOutcome(outcome.GetError());
    }
}

void WafClient::DescribeDomainsAsync(const DescribeDomainsRequest& request, const DescribeDomainsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDomainsRequest&;
    using Resp = DescribeDomainsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDomains", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeDomainsOutcomeCallable WafClient::DescribeDomainsCallable(const DescribeDomainsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDomainsOutcome>>();
    DescribeDomainsAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeDomainsRequest&,
        DescribeDomainsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeExportsOutcome WafClient::DescribeExports(const DescribeExportsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeExports");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeExportsResponse rsp = DescribeExportsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeExportsOutcome(rsp);
        else
            return DescribeExportsOutcome(o.GetError());
    }
    else
    {
        return DescribeExportsOutcome(outcome.GetError());
    }
}

void WafClient::DescribeExportsAsync(const DescribeExportsRequest& request, const DescribeExportsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeExportsRequest&;
    using Resp = DescribeExportsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeExports", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeExportsOutcomeCallable WafClient::DescribeExportsCallable(const DescribeExportsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeExportsOutcome>>();
    DescribeExportsAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeExportsRequest&,
        DescribeExportsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeFindDomainListOutcome WafClient::DescribeFindDomainList(const DescribeFindDomainListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeFindDomainList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeFindDomainListResponse rsp = DescribeFindDomainListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeFindDomainListOutcome(rsp);
        else
            return DescribeFindDomainListOutcome(o.GetError());
    }
    else
    {
        return DescribeFindDomainListOutcome(outcome.GetError());
    }
}

void WafClient::DescribeFindDomainListAsync(const DescribeFindDomainListRequest& request, const DescribeFindDomainListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeFindDomainListRequest&;
    using Resp = DescribeFindDomainListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeFindDomainList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeFindDomainListOutcomeCallable WafClient::DescribeFindDomainListCallable(const DescribeFindDomainListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeFindDomainListOutcome>>();
    DescribeFindDomainListAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeFindDomainListRequest&,
        DescribeFindDomainListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeFlowTrendOutcome WafClient::DescribeFlowTrend(const DescribeFlowTrendRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeFlowTrend");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeFlowTrendResponse rsp = DescribeFlowTrendResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeFlowTrendOutcome(rsp);
        else
            return DescribeFlowTrendOutcome(o.GetError());
    }
    else
    {
        return DescribeFlowTrendOutcome(outcome.GetError());
    }
}

void WafClient::DescribeFlowTrendAsync(const DescribeFlowTrendRequest& request, const DescribeFlowTrendAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeFlowTrendRequest&;
    using Resp = DescribeFlowTrendResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeFlowTrend", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeFlowTrendOutcomeCallable WafClient::DescribeFlowTrendCallable(const DescribeFlowTrendRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeFlowTrendOutcome>>();
    DescribeFlowTrendAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeFlowTrendRequest&,
        DescribeFlowTrendOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeHistogramOutcome WafClient::DescribeHistogram(const DescribeHistogramRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeHistogram");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeHistogramResponse rsp = DescribeHistogramResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeHistogramOutcome(rsp);
        else
            return DescribeHistogramOutcome(o.GetError());
    }
    else
    {
        return DescribeHistogramOutcome(outcome.GetError());
    }
}

void WafClient::DescribeHistogramAsync(const DescribeHistogramRequest& request, const DescribeHistogramAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeHistogramRequest&;
    using Resp = DescribeHistogramResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeHistogram", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeHistogramOutcomeCallable WafClient::DescribeHistogramCallable(const DescribeHistogramRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeHistogramOutcome>>();
    DescribeHistogramAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeHistogramRequest&,
        DescribeHistogramOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeHostOutcome WafClient::DescribeHost(const DescribeHostRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeHost");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeHostResponse rsp = DescribeHostResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeHostOutcome(rsp);
        else
            return DescribeHostOutcome(o.GetError());
    }
    else
    {
        return DescribeHostOutcome(outcome.GetError());
    }
}

void WafClient::DescribeHostAsync(const DescribeHostRequest& request, const DescribeHostAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeHostRequest&;
    using Resp = DescribeHostResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeHost", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeHostOutcomeCallable WafClient::DescribeHostCallable(const DescribeHostRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeHostOutcome>>();
    DescribeHostAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeHostRequest&,
        DescribeHostOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeHostLimitOutcome WafClient::DescribeHostLimit(const DescribeHostLimitRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeHostLimit");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeHostLimitResponse rsp = DescribeHostLimitResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeHostLimitOutcome(rsp);
        else
            return DescribeHostLimitOutcome(o.GetError());
    }
    else
    {
        return DescribeHostLimitOutcome(outcome.GetError());
    }
}

void WafClient::DescribeHostLimitAsync(const DescribeHostLimitRequest& request, const DescribeHostLimitAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeHostLimitRequest&;
    using Resp = DescribeHostLimitResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeHostLimit", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeHostLimitOutcomeCallable WafClient::DescribeHostLimitCallable(const DescribeHostLimitRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeHostLimitOutcome>>();
    DescribeHostLimitAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeHostLimitRequest&,
        DescribeHostLimitOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeHostsOutcome WafClient::DescribeHosts(const DescribeHostsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeHosts");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeHostsResponse rsp = DescribeHostsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeHostsOutcome(rsp);
        else
            return DescribeHostsOutcome(o.GetError());
    }
    else
    {
        return DescribeHostsOutcome(outcome.GetError());
    }
}

void WafClient::DescribeHostsAsync(const DescribeHostsRequest& request, const DescribeHostsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeHostsRequest&;
    using Resp = DescribeHostsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeHosts", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeHostsOutcomeCallable WafClient::DescribeHostsCallable(const DescribeHostsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeHostsOutcome>>();
    DescribeHostsAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeHostsRequest&,
        DescribeHostsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeInstancesOutcome WafClient::DescribeInstances(const DescribeInstancesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeInstances");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeInstancesResponse rsp = DescribeInstancesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeInstancesOutcome(rsp);
        else
            return DescribeInstancesOutcome(o.GetError());
    }
    else
    {
        return DescribeInstancesOutcome(outcome.GetError());
    }
}

void WafClient::DescribeInstancesAsync(const DescribeInstancesRequest& request, const DescribeInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeInstancesRequest&;
    using Resp = DescribeInstancesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeInstances", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeInstancesOutcomeCallable WafClient::DescribeInstancesCallable(const DescribeInstancesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeInstancesOutcome>>();
    DescribeInstancesAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeInstancesRequest&,
        DescribeInstancesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeIpAccessControlOutcome WafClient::DescribeIpAccessControl(const DescribeIpAccessControlRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeIpAccessControl");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeIpAccessControlResponse rsp = DescribeIpAccessControlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeIpAccessControlOutcome(rsp);
        else
            return DescribeIpAccessControlOutcome(o.GetError());
    }
    else
    {
        return DescribeIpAccessControlOutcome(outcome.GetError());
    }
}

void WafClient::DescribeIpAccessControlAsync(const DescribeIpAccessControlRequest& request, const DescribeIpAccessControlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeIpAccessControlRequest&;
    using Resp = DescribeIpAccessControlResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeIpAccessControl", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeIpAccessControlOutcomeCallable WafClient::DescribeIpAccessControlCallable(const DescribeIpAccessControlRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeIpAccessControlOutcome>>();
    DescribeIpAccessControlAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeIpAccessControlRequest&,
        DescribeIpAccessControlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeIpHitItemsOutcome WafClient::DescribeIpHitItems(const DescribeIpHitItemsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeIpHitItems");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeIpHitItemsResponse rsp = DescribeIpHitItemsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeIpHitItemsOutcome(rsp);
        else
            return DescribeIpHitItemsOutcome(o.GetError());
    }
    else
    {
        return DescribeIpHitItemsOutcome(outcome.GetError());
    }
}

void WafClient::DescribeIpHitItemsAsync(const DescribeIpHitItemsRequest& request, const DescribeIpHitItemsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeIpHitItemsRequest&;
    using Resp = DescribeIpHitItemsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeIpHitItems", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeIpHitItemsOutcomeCallable WafClient::DescribeIpHitItemsCallable(const DescribeIpHitItemsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeIpHitItemsOutcome>>();
    DescribeIpHitItemsAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeIpHitItemsRequest&,
        DescribeIpHitItemsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeLLMContentRuleListOutcome WafClient::DescribeLLMContentRuleList(const DescribeLLMContentRuleListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeLLMContentRuleList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeLLMContentRuleListResponse rsp = DescribeLLMContentRuleListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeLLMContentRuleListOutcome(rsp);
        else
            return DescribeLLMContentRuleListOutcome(o.GetError());
    }
    else
    {
        return DescribeLLMContentRuleListOutcome(outcome.GetError());
    }
}

void WafClient::DescribeLLMContentRuleListAsync(const DescribeLLMContentRuleListRequest& request, const DescribeLLMContentRuleListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeLLMContentRuleListRequest&;
    using Resp = DescribeLLMContentRuleListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeLLMContentRuleList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeLLMContentRuleListOutcomeCallable WafClient::DescribeLLMContentRuleListCallable(const DescribeLLMContentRuleListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeLLMContentRuleListOutcome>>();
    DescribeLLMContentRuleListAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeLLMContentRuleListRequest&,
        DescribeLLMContentRuleListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeLLMContentSecCheckOutcome WafClient::DescribeLLMContentSecCheck(const DescribeLLMContentSecCheckRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeLLMContentSecCheck");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeLLMContentSecCheckResponse rsp = DescribeLLMContentSecCheckResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeLLMContentSecCheckOutcome(rsp);
        else
            return DescribeLLMContentSecCheckOutcome(o.GetError());
    }
    else
    {
        return DescribeLLMContentSecCheckOutcome(outcome.GetError());
    }
}

void WafClient::DescribeLLMContentSecCheckAsync(const DescribeLLMContentSecCheckRequest& request, const DescribeLLMContentSecCheckAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeLLMContentSecCheckRequest&;
    using Resp = DescribeLLMContentSecCheckResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeLLMContentSecCheck", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeLLMContentSecCheckOutcomeCallable WafClient::DescribeLLMContentSecCheckCallable(const DescribeLLMContentSecCheckRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeLLMContentSecCheckOutcome>>();
    DescribeLLMContentSecCheckAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeLLMContentSecCheckRequest&,
        DescribeLLMContentSecCheckOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeLLMHourBillDetailOutcome WafClient::DescribeLLMHourBillDetail(const DescribeLLMHourBillDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeLLMHourBillDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeLLMHourBillDetailResponse rsp = DescribeLLMHourBillDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeLLMHourBillDetailOutcome(rsp);
        else
            return DescribeLLMHourBillDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeLLMHourBillDetailOutcome(outcome.GetError());
    }
}

void WafClient::DescribeLLMHourBillDetailAsync(const DescribeLLMHourBillDetailRequest& request, const DescribeLLMHourBillDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeLLMHourBillDetailRequest&;
    using Resp = DescribeLLMHourBillDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeLLMHourBillDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeLLMHourBillDetailOutcomeCallable WafClient::DescribeLLMHourBillDetailCallable(const DescribeLLMHourBillDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeLLMHourBillDetailOutcome>>();
    DescribeLLMHourBillDetailAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeLLMHourBillDetailRequest&,
        DescribeLLMHourBillDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeLLMKeywordLibraryOutcome WafClient::DescribeLLMKeywordLibrary(const DescribeLLMKeywordLibraryRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeLLMKeywordLibrary");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeLLMKeywordLibraryResponse rsp = DescribeLLMKeywordLibraryResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeLLMKeywordLibraryOutcome(rsp);
        else
            return DescribeLLMKeywordLibraryOutcome(o.GetError());
    }
    else
    {
        return DescribeLLMKeywordLibraryOutcome(outcome.GetError());
    }
}

void WafClient::DescribeLLMKeywordLibraryAsync(const DescribeLLMKeywordLibraryRequest& request, const DescribeLLMKeywordLibraryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeLLMKeywordLibraryRequest&;
    using Resp = DescribeLLMKeywordLibraryResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeLLMKeywordLibrary", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeLLMKeywordLibraryOutcomeCallable WafClient::DescribeLLMKeywordLibraryCallable(const DescribeLLMKeywordLibraryRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeLLMKeywordLibraryOutcome>>();
    DescribeLLMKeywordLibraryAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeLLMKeywordLibraryRequest&,
        DescribeLLMKeywordLibraryOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeLLMSdkAccessOutcome WafClient::DescribeLLMSdkAccess(const DescribeLLMSdkAccessRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeLLMSdkAccess");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeLLMSdkAccessResponse rsp = DescribeLLMSdkAccessResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeLLMSdkAccessOutcome(rsp);
        else
            return DescribeLLMSdkAccessOutcome(o.GetError());
    }
    else
    {
        return DescribeLLMSdkAccessOutcome(outcome.GetError());
    }
}

void WafClient::DescribeLLMSdkAccessAsync(const DescribeLLMSdkAccessRequest& request, const DescribeLLMSdkAccessAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeLLMSdkAccessRequest&;
    using Resp = DescribeLLMSdkAccessResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeLLMSdkAccess", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeLLMSdkAccessOutcomeCallable WafClient::DescribeLLMSdkAccessCallable(const DescribeLLMSdkAccessRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeLLMSdkAccessOutcome>>();
    DescribeLLMSdkAccessAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeLLMSdkAccessRequest&,
        DescribeLLMSdkAccessOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeLLMWafDLPRulesOutcome WafClient::DescribeLLMWafDLPRules(const DescribeLLMWafDLPRulesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeLLMWafDLPRules");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeLLMWafDLPRulesResponse rsp = DescribeLLMWafDLPRulesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeLLMWafDLPRulesOutcome(rsp);
        else
            return DescribeLLMWafDLPRulesOutcome(o.GetError());
    }
    else
    {
        return DescribeLLMWafDLPRulesOutcome(outcome.GetError());
    }
}

void WafClient::DescribeLLMWafDLPRulesAsync(const DescribeLLMWafDLPRulesRequest& request, const DescribeLLMWafDLPRulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeLLMWafDLPRulesRequest&;
    using Resp = DescribeLLMWafDLPRulesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeLLMWafDLPRules", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeLLMWafDLPRulesOutcomeCallable WafClient::DescribeLLMWafDLPRulesCallable(const DescribeLLMWafDLPRulesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeLLMWafDLPRulesOutcome>>();
    DescribeLLMWafDLPRulesAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeLLMWafDLPRulesRequest&,
        DescribeLLMWafDLPRulesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeLLMWafProtectRulesOutcome WafClient::DescribeLLMWafProtectRules(const DescribeLLMWafProtectRulesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeLLMWafProtectRules");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeLLMWafProtectRulesResponse rsp = DescribeLLMWafProtectRulesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeLLMWafProtectRulesOutcome(rsp);
        else
            return DescribeLLMWafProtectRulesOutcome(o.GetError());
    }
    else
    {
        return DescribeLLMWafProtectRulesOutcome(outcome.GetError());
    }
}

void WafClient::DescribeLLMWafProtectRulesAsync(const DescribeLLMWafProtectRulesRequest& request, const DescribeLLMWafProtectRulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeLLMWafProtectRulesRequest&;
    using Resp = DescribeLLMWafProtectRulesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeLLMWafProtectRules", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeLLMWafProtectRulesOutcomeCallable WafClient::DescribeLLMWafProtectRulesCallable(const DescribeLLMWafProtectRulesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeLLMWafProtectRulesOutcome>>();
    DescribeLLMWafProtectRulesAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeLLMWafProtectRulesRequest&,
        DescribeLLMWafProtectRulesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeLLMWafToolCallRulesOutcome WafClient::DescribeLLMWafToolCallRules(const DescribeLLMWafToolCallRulesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeLLMWafToolCallRules");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeLLMWafToolCallRulesResponse rsp = DescribeLLMWafToolCallRulesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeLLMWafToolCallRulesOutcome(rsp);
        else
            return DescribeLLMWafToolCallRulesOutcome(o.GetError());
    }
    else
    {
        return DescribeLLMWafToolCallRulesOutcome(outcome.GetError());
    }
}

void WafClient::DescribeLLMWafToolCallRulesAsync(const DescribeLLMWafToolCallRulesRequest& request, const DescribeLLMWafToolCallRulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeLLMWafToolCallRulesRequest&;
    using Resp = DescribeLLMWafToolCallRulesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeLLMWafToolCallRules", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeLLMWafToolCallRulesOutcomeCallable WafClient::DescribeLLMWafToolCallRulesCallable(const DescribeLLMWafToolCallRulesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeLLMWafToolCallRulesOutcome>>();
    DescribeLLMWafToolCallRulesAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeLLMWafToolCallRulesRequest&,
        DescribeLLMWafToolCallRulesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeLogHistogramOutcome WafClient::DescribeLogHistogram(const DescribeLogHistogramRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeLogHistogram");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeLogHistogramResponse rsp = DescribeLogHistogramResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeLogHistogramOutcome(rsp);
        else
            return DescribeLogHistogramOutcome(o.GetError());
    }
    else
    {
        return DescribeLogHistogramOutcome(outcome.GetError());
    }
}

void WafClient::DescribeLogHistogramAsync(const DescribeLogHistogramRequest& request, const DescribeLogHistogramAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeLogHistogramRequest&;
    using Resp = DescribeLogHistogramResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeLogHistogram", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeLogHistogramOutcomeCallable WafClient::DescribeLogHistogramCallable(const DescribeLogHistogramRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeLogHistogramOutcome>>();
    DescribeLogHistogramAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeLogHistogramRequest&,
        DescribeLogHistogramOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeModuleStatusOutcome WafClient::DescribeModuleStatus(const DescribeModuleStatusRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeModuleStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeModuleStatusResponse rsp = DescribeModuleStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeModuleStatusOutcome(rsp);
        else
            return DescribeModuleStatusOutcome(o.GetError());
    }
    else
    {
        return DescribeModuleStatusOutcome(outcome.GetError());
    }
}

void WafClient::DescribeModuleStatusAsync(const DescribeModuleStatusRequest& request, const DescribeModuleStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeModuleStatusRequest&;
    using Resp = DescribeModuleStatusResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeModuleStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeModuleStatusOutcomeCallable WafClient::DescribeModuleStatusCallable(const DescribeModuleStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeModuleStatusOutcome>>();
    DescribeModuleStatusAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeModuleStatusRequest&,
        DescribeModuleStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeObjectsOutcome WafClient::DescribeObjects(const DescribeObjectsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeObjects");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeObjectsResponse rsp = DescribeObjectsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeObjectsOutcome(rsp);
        else
            return DescribeObjectsOutcome(o.GetError());
    }
    else
    {
        return DescribeObjectsOutcome(outcome.GetError());
    }
}

void WafClient::DescribeObjectsAsync(const DescribeObjectsRequest& request, const DescribeObjectsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeObjectsRequest&;
    using Resp = DescribeObjectsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeObjects", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeObjectsOutcomeCallable WafClient::DescribeObjectsCallable(const DescribeObjectsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeObjectsOutcome>>();
    DescribeObjectsAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeObjectsRequest&,
        DescribeObjectsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeOwaspRuleTypesOutcome WafClient::DescribeOwaspRuleTypes(const DescribeOwaspRuleTypesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeOwaspRuleTypes");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeOwaspRuleTypesResponse rsp = DescribeOwaspRuleTypesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeOwaspRuleTypesOutcome(rsp);
        else
            return DescribeOwaspRuleTypesOutcome(o.GetError());
    }
    else
    {
        return DescribeOwaspRuleTypesOutcome(outcome.GetError());
    }
}

void WafClient::DescribeOwaspRuleTypesAsync(const DescribeOwaspRuleTypesRequest& request, const DescribeOwaspRuleTypesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeOwaspRuleTypesRequest&;
    using Resp = DescribeOwaspRuleTypesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeOwaspRuleTypes", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeOwaspRuleTypesOutcomeCallable WafClient::DescribeOwaspRuleTypesCallable(const DescribeOwaspRuleTypesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeOwaspRuleTypesOutcome>>();
    DescribeOwaspRuleTypesAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeOwaspRuleTypesRequest&,
        DescribeOwaspRuleTypesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeOwaspRulesOutcome WafClient::DescribeOwaspRules(const DescribeOwaspRulesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeOwaspRules");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeOwaspRulesResponse rsp = DescribeOwaspRulesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeOwaspRulesOutcome(rsp);
        else
            return DescribeOwaspRulesOutcome(o.GetError());
    }
    else
    {
        return DescribeOwaspRulesOutcome(outcome.GetError());
    }
}

void WafClient::DescribeOwaspRulesAsync(const DescribeOwaspRulesRequest& request, const DescribeOwaspRulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeOwaspRulesRequest&;
    using Resp = DescribeOwaspRulesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeOwaspRules", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeOwaspRulesOutcomeCallable WafClient::DescribeOwaspRulesCallable(const DescribeOwaspRulesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeOwaspRulesOutcome>>();
    DescribeOwaspRulesAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeOwaspRulesRequest&,
        DescribeOwaspRulesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeOwaspWhiteRulesOutcome WafClient::DescribeOwaspWhiteRules(const DescribeOwaspWhiteRulesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeOwaspWhiteRules");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeOwaspWhiteRulesResponse rsp = DescribeOwaspWhiteRulesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeOwaspWhiteRulesOutcome(rsp);
        else
            return DescribeOwaspWhiteRulesOutcome(o.GetError());
    }
    else
    {
        return DescribeOwaspWhiteRulesOutcome(outcome.GetError());
    }
}

void WafClient::DescribeOwaspWhiteRulesAsync(const DescribeOwaspWhiteRulesRequest& request, const DescribeOwaspWhiteRulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeOwaspWhiteRulesRequest&;
    using Resp = DescribeOwaspWhiteRulesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeOwaspWhiteRules", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeOwaspWhiteRulesOutcomeCallable WafClient::DescribeOwaspWhiteRulesCallable(const DescribeOwaspWhiteRulesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeOwaspWhiteRulesOutcome>>();
    DescribeOwaspWhiteRulesAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeOwaspWhiteRulesRequest&,
        DescribeOwaspWhiteRulesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribePeakPointsOutcome WafClient::DescribePeakPoints(const DescribePeakPointsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePeakPoints");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePeakPointsResponse rsp = DescribePeakPointsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePeakPointsOutcome(rsp);
        else
            return DescribePeakPointsOutcome(o.GetError());
    }
    else
    {
        return DescribePeakPointsOutcome(outcome.GetError());
    }
}

void WafClient::DescribePeakPointsAsync(const DescribePeakPointsRequest& request, const DescribePeakPointsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePeakPointsRequest&;
    using Resp = DescribePeakPointsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePeakPoints", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribePeakPointsOutcomeCallable WafClient::DescribePeakPointsCallable(const DescribePeakPointsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePeakPointsOutcome>>();
    DescribePeakPointsAsync(
    request,
    [prom](
        const WafClient*,
        const DescribePeakPointsRequest&,
        DescribePeakPointsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribePeakValueOutcome WafClient::DescribePeakValue(const DescribePeakValueRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePeakValue");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePeakValueResponse rsp = DescribePeakValueResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePeakValueOutcome(rsp);
        else
            return DescribePeakValueOutcome(o.GetError());
    }
    else
    {
        return DescribePeakValueOutcome(outcome.GetError());
    }
}

void WafClient::DescribePeakValueAsync(const DescribePeakValueRequest& request, const DescribePeakValueAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePeakValueRequest&;
    using Resp = DescribePeakValueResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePeakValue", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribePeakValueOutcomeCallable WafClient::DescribePeakValueCallable(const DescribePeakValueRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePeakValueOutcome>>();
    DescribePeakValueAsync(
    request,
    [prom](
        const WafClient*,
        const DescribePeakValueRequest&,
        DescribePeakValueOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribePolicyStatusOutcome WafClient::DescribePolicyStatus(const DescribePolicyStatusRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePolicyStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePolicyStatusResponse rsp = DescribePolicyStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePolicyStatusOutcome(rsp);
        else
            return DescribePolicyStatusOutcome(o.GetError());
    }
    else
    {
        return DescribePolicyStatusOutcome(outcome.GetError());
    }
}

void WafClient::DescribePolicyStatusAsync(const DescribePolicyStatusRequest& request, const DescribePolicyStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePolicyStatusRequest&;
    using Resp = DescribePolicyStatusResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePolicyStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribePolicyStatusOutcomeCallable WafClient::DescribePolicyStatusCallable(const DescribePolicyStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePolicyStatusOutcome>>();
    DescribePolicyStatusAsync(
    request,
    [prom](
        const WafClient*,
        const DescribePolicyStatusRequest&,
        DescribePolicyStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribePortsOutcome WafClient::DescribePorts(const DescribePortsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePorts");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePortsResponse rsp = DescribePortsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePortsOutcome(rsp);
        else
            return DescribePortsOutcome(o.GetError());
    }
    else
    {
        return DescribePortsOutcome(outcome.GetError());
    }
}

void WafClient::DescribePortsAsync(const DescribePortsRequest& request, const DescribePortsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePortsRequest&;
    using Resp = DescribePortsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePorts", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribePortsOutcomeCallable WafClient::DescribePortsCallable(const DescribePortsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePortsOutcome>>();
    DescribePortsAsync(
    request,
    [prom](
        const WafClient*,
        const DescribePortsRequest&,
        DescribePortsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribePostCKafkaFlowsOutcome WafClient::DescribePostCKafkaFlows(const DescribePostCKafkaFlowsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePostCKafkaFlows");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePostCKafkaFlowsResponse rsp = DescribePostCKafkaFlowsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePostCKafkaFlowsOutcome(rsp);
        else
            return DescribePostCKafkaFlowsOutcome(o.GetError());
    }
    else
    {
        return DescribePostCKafkaFlowsOutcome(outcome.GetError());
    }
}

void WafClient::DescribePostCKafkaFlowsAsync(const DescribePostCKafkaFlowsRequest& request, const DescribePostCKafkaFlowsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePostCKafkaFlowsRequest&;
    using Resp = DescribePostCKafkaFlowsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePostCKafkaFlows", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribePostCKafkaFlowsOutcomeCallable WafClient::DescribePostCKafkaFlowsCallable(const DescribePostCKafkaFlowsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePostCKafkaFlowsOutcome>>();
    DescribePostCKafkaFlowsAsync(
    request,
    [prom](
        const WafClient*,
        const DescribePostCKafkaFlowsRequest&,
        DescribePostCKafkaFlowsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribePostCLSFlowsOutcome WafClient::DescribePostCLSFlows(const DescribePostCLSFlowsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePostCLSFlows");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePostCLSFlowsResponse rsp = DescribePostCLSFlowsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePostCLSFlowsOutcome(rsp);
        else
            return DescribePostCLSFlowsOutcome(o.GetError());
    }
    else
    {
        return DescribePostCLSFlowsOutcome(outcome.GetError());
    }
}

void WafClient::DescribePostCLSFlowsAsync(const DescribePostCLSFlowsRequest& request, const DescribePostCLSFlowsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePostCLSFlowsRequest&;
    using Resp = DescribePostCLSFlowsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePostCLSFlows", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribePostCLSFlowsOutcomeCallable WafClient::DescribePostCLSFlowsCallable(const DescribePostCLSFlowsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePostCLSFlowsOutcome>>();
    DescribePostCLSFlowsAsync(
    request,
    [prom](
        const WafClient*,
        const DescribePostCLSFlowsRequest&,
        DescribePostCLSFlowsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeProtectGroupOutcome WafClient::DescribeProtectGroup(const DescribeProtectGroupRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeProtectGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeProtectGroupResponse rsp = DescribeProtectGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeProtectGroupOutcome(rsp);
        else
            return DescribeProtectGroupOutcome(o.GetError());
    }
    else
    {
        return DescribeProtectGroupOutcome(outcome.GetError());
    }
}

void WafClient::DescribeProtectGroupAsync(const DescribeProtectGroupRequest& request, const DescribeProtectGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeProtectGroupRequest&;
    using Resp = DescribeProtectGroupResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeProtectGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeProtectGroupOutcomeCallable WafClient::DescribeProtectGroupCallable(const DescribeProtectGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeProtectGroupOutcome>>();
    DescribeProtectGroupAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeProtectGroupRequest&,
        DescribeProtectGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeProtectionModesOutcome WafClient::DescribeProtectionModes(const DescribeProtectionModesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeProtectionModes");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeProtectionModesResponse rsp = DescribeProtectionModesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeProtectionModesOutcome(rsp);
        else
            return DescribeProtectionModesOutcome(o.GetError());
    }
    else
    {
        return DescribeProtectionModesOutcome(outcome.GetError());
    }
}

void WafClient::DescribeProtectionModesAsync(const DescribeProtectionModesRequest& request, const DescribeProtectionModesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeProtectionModesRequest&;
    using Resp = DescribeProtectionModesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeProtectionModes", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeProtectionModesOutcomeCallable WafClient::DescribeProtectionModesCallable(const DescribeProtectionModesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeProtectionModesOutcome>>();
    DescribeProtectionModesAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeProtectionModesRequest&,
        DescribeProtectionModesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeQClawContentSecCheckOutcome WafClient::DescribeQClawContentSecCheck(const DescribeQClawContentSecCheckRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeQClawContentSecCheck");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeQClawContentSecCheckResponse rsp = DescribeQClawContentSecCheckResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeQClawContentSecCheckOutcome(rsp);
        else
            return DescribeQClawContentSecCheckOutcome(o.GetError());
    }
    else
    {
        return DescribeQClawContentSecCheckOutcome(outcome.GetError());
    }
}

void WafClient::DescribeQClawContentSecCheckAsync(const DescribeQClawContentSecCheckRequest& request, const DescribeQClawContentSecCheckAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeQClawContentSecCheckRequest&;
    using Resp = DescribeQClawContentSecCheckResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeQClawContentSecCheck", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeQClawContentSecCheckOutcomeCallable WafClient::DescribeQClawContentSecCheckCallable(const DescribeQClawContentSecCheckRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeQClawContentSecCheckOutcome>>();
    DescribeQClawContentSecCheckAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeQClawContentSecCheckRequest&,
        DescribeQClawContentSecCheckOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeRateLimitsV2Outcome WafClient::DescribeRateLimitsV2(const DescribeRateLimitsV2Request &request)
{
    auto outcome = MakeRequest(request, "DescribeRateLimitsV2");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeRateLimitsV2Response rsp = DescribeRateLimitsV2Response();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeRateLimitsV2Outcome(rsp);
        else
            return DescribeRateLimitsV2Outcome(o.GetError());
    }
    else
    {
        return DescribeRateLimitsV2Outcome(outcome.GetError());
    }
}

void WafClient::DescribeRateLimitsV2Async(const DescribeRateLimitsV2Request& request, const DescribeRateLimitsV2AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeRateLimitsV2Request&;
    using Resp = DescribeRateLimitsV2Response;

    DoRequestAsync<Req, Resp>(
        "DescribeRateLimitsV2", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeRateLimitsV2OutcomeCallable WafClient::DescribeRateLimitsV2Callable(const DescribeRateLimitsV2Request &request)
{
    const auto prom = std::make_shared<std::promise<DescribeRateLimitsV2Outcome>>();
    DescribeRateLimitsV2Async(
    request,
    [prom](
        const WafClient*,
        const DescribeRateLimitsV2Request&,
        DescribeRateLimitsV2Outcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeRuleLimitOutcome WafClient::DescribeRuleLimit(const DescribeRuleLimitRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeRuleLimit");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeRuleLimitResponse rsp = DescribeRuleLimitResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeRuleLimitOutcome(rsp);
        else
            return DescribeRuleLimitOutcome(o.GetError());
    }
    else
    {
        return DescribeRuleLimitOutcome(outcome.GetError());
    }
}

void WafClient::DescribeRuleLimitAsync(const DescribeRuleLimitRequest& request, const DescribeRuleLimitAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeRuleLimitRequest&;
    using Resp = DescribeRuleLimitResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeRuleLimit", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeRuleLimitOutcomeCallable WafClient::DescribeRuleLimitCallable(const DescribeRuleLimitRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeRuleLimitOutcome>>();
    DescribeRuleLimitAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeRuleLimitRequest&,
        DescribeRuleLimitOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeScanIpOutcome WafClient::DescribeScanIp(const DescribeScanIpRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeScanIp");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeScanIpResponse rsp = DescribeScanIpResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeScanIpOutcome(rsp);
        else
            return DescribeScanIpOutcome(o.GetError());
    }
    else
    {
        return DescribeScanIpOutcome(outcome.GetError());
    }
}

void WafClient::DescribeScanIpAsync(const DescribeScanIpRequest& request, const DescribeScanIpAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeScanIpRequest&;
    using Resp = DescribeScanIpResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeScanIp", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeScanIpOutcomeCallable WafClient::DescribeScanIpCallable(const DescribeScanIpRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeScanIpOutcome>>();
    DescribeScanIpAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeScanIpRequest&,
        DescribeScanIpOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeSessionOutcome WafClient::DescribeSession(const DescribeSessionRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSession");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSessionResponse rsp = DescribeSessionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSessionOutcome(rsp);
        else
            return DescribeSessionOutcome(o.GetError());
    }
    else
    {
        return DescribeSessionOutcome(outcome.GetError());
    }
}

void WafClient::DescribeSessionAsync(const DescribeSessionRequest& request, const DescribeSessionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSessionRequest&;
    using Resp = DescribeSessionResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSession", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeSessionOutcomeCallable WafClient::DescribeSessionCallable(const DescribeSessionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSessionOutcome>>();
    DescribeSessionAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeSessionRequest&,
        DescribeSessionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeSkillSecScanResultOutcome WafClient::DescribeSkillSecScanResult(const DescribeSkillSecScanResultRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSkillSecScanResult");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSkillSecScanResultResponse rsp = DescribeSkillSecScanResultResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSkillSecScanResultOutcome(rsp);
        else
            return DescribeSkillSecScanResultOutcome(o.GetError());
    }
    else
    {
        return DescribeSkillSecScanResultOutcome(outcome.GetError());
    }
}

void WafClient::DescribeSkillSecScanResultAsync(const DescribeSkillSecScanResultRequest& request, const DescribeSkillSecScanResultAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSkillSecScanResultRequest&;
    using Resp = DescribeSkillSecScanResultResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSkillSecScanResult", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeSkillSecScanResultOutcomeCallable WafClient::DescribeSkillSecScanResultCallable(const DescribeSkillSecScanResultRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSkillSecScanResultOutcome>>();
    DescribeSkillSecScanResultAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeSkillSecScanResultRequest&,
        DescribeSkillSecScanResultOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeSpartaProtectionInfoOutcome WafClient::DescribeSpartaProtectionInfo(const DescribeSpartaProtectionInfoRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSpartaProtectionInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSpartaProtectionInfoResponse rsp = DescribeSpartaProtectionInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSpartaProtectionInfoOutcome(rsp);
        else
            return DescribeSpartaProtectionInfoOutcome(o.GetError());
    }
    else
    {
        return DescribeSpartaProtectionInfoOutcome(outcome.GetError());
    }
}

void WafClient::DescribeSpartaProtectionInfoAsync(const DescribeSpartaProtectionInfoRequest& request, const DescribeSpartaProtectionInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSpartaProtectionInfoRequest&;
    using Resp = DescribeSpartaProtectionInfoResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSpartaProtectionInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeSpartaProtectionInfoOutcomeCallable WafClient::DescribeSpartaProtectionInfoCallable(const DescribeSpartaProtectionInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSpartaProtectionInfoOutcome>>();
    DescribeSpartaProtectionInfoAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeSpartaProtectionInfoRequest&,
        DescribeSpartaProtectionInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeTlsVersionOutcome WafClient::DescribeTlsVersion(const DescribeTlsVersionRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTlsVersion");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTlsVersionResponse rsp = DescribeTlsVersionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTlsVersionOutcome(rsp);
        else
            return DescribeTlsVersionOutcome(o.GetError());
    }
    else
    {
        return DescribeTlsVersionOutcome(outcome.GetError());
    }
}

void WafClient::DescribeTlsVersionAsync(const DescribeTlsVersionRequest& request, const DescribeTlsVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTlsVersionRequest&;
    using Resp = DescribeTlsVersionResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTlsVersion", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeTlsVersionOutcomeCallable WafClient::DescribeTlsVersionCallable(const DescribeTlsVersionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTlsVersionOutcome>>();
    DescribeTlsVersionAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeTlsVersionRequest&,
        DescribeTlsVersionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeTopAttackDomainOutcome WafClient::DescribeTopAttackDomain(const DescribeTopAttackDomainRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTopAttackDomain");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTopAttackDomainResponse rsp = DescribeTopAttackDomainResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTopAttackDomainOutcome(rsp);
        else
            return DescribeTopAttackDomainOutcome(o.GetError());
    }
    else
    {
        return DescribeTopAttackDomainOutcome(outcome.GetError());
    }
}

void WafClient::DescribeTopAttackDomainAsync(const DescribeTopAttackDomainRequest& request, const DescribeTopAttackDomainAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTopAttackDomainRequest&;
    using Resp = DescribeTopAttackDomainResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTopAttackDomain", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeTopAttackDomainOutcomeCallable WafClient::DescribeTopAttackDomainCallable(const DescribeTopAttackDomainRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTopAttackDomainOutcome>>();
    DescribeTopAttackDomainAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeTopAttackDomainRequest&,
        DescribeTopAttackDomainOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeTopicsOutcome WafClient::DescribeTopics(const DescribeTopicsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTopics");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTopicsResponse rsp = DescribeTopicsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTopicsOutcome(rsp);
        else
            return DescribeTopicsOutcome(o.GetError());
    }
    else
    {
        return DescribeTopicsOutcome(outcome.GetError());
    }
}

void WafClient::DescribeTopicsAsync(const DescribeTopicsRequest& request, const DescribeTopicsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTopicsRequest&;
    using Resp = DescribeTopicsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTopics", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeTopicsOutcomeCallable WafClient::DescribeTopicsCallable(const DescribeTopicsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTopicsOutcome>>();
    DescribeTopicsAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeTopicsRequest&,
        DescribeTopicsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeUserCdcClbWafRegionsOutcome WafClient::DescribeUserCdcClbWafRegions(const DescribeUserCdcClbWafRegionsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeUserCdcClbWafRegions");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeUserCdcClbWafRegionsResponse rsp = DescribeUserCdcClbWafRegionsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeUserCdcClbWafRegionsOutcome(rsp);
        else
            return DescribeUserCdcClbWafRegionsOutcome(o.GetError());
    }
    else
    {
        return DescribeUserCdcClbWafRegionsOutcome(outcome.GetError());
    }
}

void WafClient::DescribeUserCdcClbWafRegionsAsync(const DescribeUserCdcClbWafRegionsRequest& request, const DescribeUserCdcClbWafRegionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeUserCdcClbWafRegionsRequest&;
    using Resp = DescribeUserCdcClbWafRegionsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeUserCdcClbWafRegions", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeUserCdcClbWafRegionsOutcomeCallable WafClient::DescribeUserCdcClbWafRegionsCallable(const DescribeUserCdcClbWafRegionsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeUserCdcClbWafRegionsOutcome>>();
    DescribeUserCdcClbWafRegionsAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeUserCdcClbWafRegionsRequest&,
        DescribeUserCdcClbWafRegionsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeUserClbWafRegionsOutcome WafClient::DescribeUserClbWafRegions(const DescribeUserClbWafRegionsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeUserClbWafRegions");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeUserClbWafRegionsResponse rsp = DescribeUserClbWafRegionsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeUserClbWafRegionsOutcome(rsp);
        else
            return DescribeUserClbWafRegionsOutcome(o.GetError());
    }
    else
    {
        return DescribeUserClbWafRegionsOutcome(outcome.GetError());
    }
}

void WafClient::DescribeUserClbWafRegionsAsync(const DescribeUserClbWafRegionsRequest& request, const DescribeUserClbWafRegionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeUserClbWafRegionsRequest&;
    using Resp = DescribeUserClbWafRegionsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeUserClbWafRegions", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeUserClbWafRegionsOutcomeCallable WafClient::DescribeUserClbWafRegionsCallable(const DescribeUserClbWafRegionsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeUserClbWafRegionsOutcome>>();
    DescribeUserClbWafRegionsAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeUserClbWafRegionsRequest&,
        DescribeUserClbWafRegionsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeUserDomainInfoOutcome WafClient::DescribeUserDomainInfo(const DescribeUserDomainInfoRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeUserDomainInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeUserDomainInfoResponse rsp = DescribeUserDomainInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeUserDomainInfoOutcome(rsp);
        else
            return DescribeUserDomainInfoOutcome(o.GetError());
    }
    else
    {
        return DescribeUserDomainInfoOutcome(outcome.GetError());
    }
}

void WafClient::DescribeUserDomainInfoAsync(const DescribeUserDomainInfoRequest& request, const DescribeUserDomainInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeUserDomainInfoRequest&;
    using Resp = DescribeUserDomainInfoResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeUserDomainInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeUserDomainInfoOutcomeCallable WafClient::DescribeUserDomainInfoCallable(const DescribeUserDomainInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeUserDomainInfoOutcome>>();
    DescribeUserDomainInfoAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeUserDomainInfoRequest&,
        DescribeUserDomainInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeUserLevelOutcome WafClient::DescribeUserLevel(const DescribeUserLevelRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeUserLevel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeUserLevelResponse rsp = DescribeUserLevelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeUserLevelOutcome(rsp);
        else
            return DescribeUserLevelOutcome(o.GetError());
    }
    else
    {
        return DescribeUserLevelOutcome(outcome.GetError());
    }
}

void WafClient::DescribeUserLevelAsync(const DescribeUserLevelRequest& request, const DescribeUserLevelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeUserLevelRequest&;
    using Resp = DescribeUserLevelResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeUserLevel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeUserLevelOutcomeCallable WafClient::DescribeUserLevelCallable(const DescribeUserLevelRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeUserLevelOutcome>>();
    DescribeUserLevelAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeUserLevelRequest&,
        DescribeUserLevelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeUserSignatureClassOutcome WafClient::DescribeUserSignatureClass(const DescribeUserSignatureClassRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeUserSignatureClass");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeUserSignatureClassResponse rsp = DescribeUserSignatureClassResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeUserSignatureClassOutcome(rsp);
        else
            return DescribeUserSignatureClassOutcome(o.GetError());
    }
    else
    {
        return DescribeUserSignatureClassOutcome(outcome.GetError());
    }
}

void WafClient::DescribeUserSignatureClassAsync(const DescribeUserSignatureClassRequest& request, const DescribeUserSignatureClassAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeUserSignatureClassRequest&;
    using Resp = DescribeUserSignatureClassResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeUserSignatureClass", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeUserSignatureClassOutcomeCallable WafClient::DescribeUserSignatureClassCallable(const DescribeUserSignatureClassRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeUserSignatureClassOutcome>>();
    DescribeUserSignatureClassAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeUserSignatureClassRequest&,
        DescribeUserSignatureClassOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeUserSignatureRuleOutcome WafClient::DescribeUserSignatureRule(const DescribeUserSignatureRuleRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeUserSignatureRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeUserSignatureRuleResponse rsp = DescribeUserSignatureRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeUserSignatureRuleOutcome(rsp);
        else
            return DescribeUserSignatureRuleOutcome(o.GetError());
    }
    else
    {
        return DescribeUserSignatureRuleOutcome(outcome.GetError());
    }
}

void WafClient::DescribeUserSignatureRuleAsync(const DescribeUserSignatureRuleRequest& request, const DescribeUserSignatureRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeUserSignatureRuleRequest&;
    using Resp = DescribeUserSignatureRuleResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeUserSignatureRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeUserSignatureRuleOutcomeCallable WafClient::DescribeUserSignatureRuleCallable(const DescribeUserSignatureRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeUserSignatureRuleOutcome>>();
    DescribeUserSignatureRuleAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeUserSignatureRuleRequest&,
        DescribeUserSignatureRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeUserSignatureRuleV2Outcome WafClient::DescribeUserSignatureRuleV2(const DescribeUserSignatureRuleV2Request &request)
{
    auto outcome = MakeRequest(request, "DescribeUserSignatureRuleV2");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeUserSignatureRuleV2Response rsp = DescribeUserSignatureRuleV2Response();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeUserSignatureRuleV2Outcome(rsp);
        else
            return DescribeUserSignatureRuleV2Outcome(o.GetError());
    }
    else
    {
        return DescribeUserSignatureRuleV2Outcome(outcome.GetError());
    }
}

void WafClient::DescribeUserSignatureRuleV2Async(const DescribeUserSignatureRuleV2Request& request, const DescribeUserSignatureRuleV2AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeUserSignatureRuleV2Request&;
    using Resp = DescribeUserSignatureRuleV2Response;

    DoRequestAsync<Req, Resp>(
        "DescribeUserSignatureRuleV2", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeUserSignatureRuleV2OutcomeCallable WafClient::DescribeUserSignatureRuleV2Callable(const DescribeUserSignatureRuleV2Request &request)
{
    const auto prom = std::make_shared<std::promise<DescribeUserSignatureRuleV2Outcome>>();
    DescribeUserSignatureRuleV2Async(
    request,
    [prom](
        const WafClient*,
        const DescribeUserSignatureRuleV2Request&,
        DescribeUserSignatureRuleV2Outcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeVipInfoOutcome WafClient::DescribeVipInfo(const DescribeVipInfoRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeVipInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeVipInfoResponse rsp = DescribeVipInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeVipInfoOutcome(rsp);
        else
            return DescribeVipInfoOutcome(o.GetError());
    }
    else
    {
        return DescribeVipInfoOutcome(outcome.GetError());
    }
}

void WafClient::DescribeVipInfoAsync(const DescribeVipInfoRequest& request, const DescribeVipInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeVipInfoRequest&;
    using Resp = DescribeVipInfoResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeVipInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeVipInfoOutcomeCallable WafClient::DescribeVipInfoCallable(const DescribeVipInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeVipInfoOutcome>>();
    DescribeVipInfoAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeVipInfoRequest&,
        DescribeVipInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeWafAutoDenyRulesOutcome WafClient::DescribeWafAutoDenyRules(const DescribeWafAutoDenyRulesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeWafAutoDenyRules");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeWafAutoDenyRulesResponse rsp = DescribeWafAutoDenyRulesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeWafAutoDenyRulesOutcome(rsp);
        else
            return DescribeWafAutoDenyRulesOutcome(o.GetError());
    }
    else
    {
        return DescribeWafAutoDenyRulesOutcome(outcome.GetError());
    }
}

void WafClient::DescribeWafAutoDenyRulesAsync(const DescribeWafAutoDenyRulesRequest& request, const DescribeWafAutoDenyRulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeWafAutoDenyRulesRequest&;
    using Resp = DescribeWafAutoDenyRulesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeWafAutoDenyRules", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeWafAutoDenyRulesOutcomeCallable WafClient::DescribeWafAutoDenyRulesCallable(const DescribeWafAutoDenyRulesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeWafAutoDenyRulesOutcome>>();
    DescribeWafAutoDenyRulesAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeWafAutoDenyRulesRequest&,
        DescribeWafAutoDenyRulesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeWafAutoDenyStatusOutcome WafClient::DescribeWafAutoDenyStatus(const DescribeWafAutoDenyStatusRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeWafAutoDenyStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeWafAutoDenyStatusResponse rsp = DescribeWafAutoDenyStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeWafAutoDenyStatusOutcome(rsp);
        else
            return DescribeWafAutoDenyStatusOutcome(o.GetError());
    }
    else
    {
        return DescribeWafAutoDenyStatusOutcome(outcome.GetError());
    }
}

void WafClient::DescribeWafAutoDenyStatusAsync(const DescribeWafAutoDenyStatusRequest& request, const DescribeWafAutoDenyStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeWafAutoDenyStatusRequest&;
    using Resp = DescribeWafAutoDenyStatusResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeWafAutoDenyStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeWafAutoDenyStatusOutcomeCallable WafClient::DescribeWafAutoDenyStatusCallable(const DescribeWafAutoDenyStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeWafAutoDenyStatusOutcome>>();
    DescribeWafAutoDenyStatusAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeWafAutoDenyStatusRequest&,
        DescribeWafAutoDenyStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeWafThreatenIntelligenceOutcome WafClient::DescribeWafThreatenIntelligence(const DescribeWafThreatenIntelligenceRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeWafThreatenIntelligence");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeWafThreatenIntelligenceResponse rsp = DescribeWafThreatenIntelligenceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeWafThreatenIntelligenceOutcome(rsp);
        else
            return DescribeWafThreatenIntelligenceOutcome(o.GetError());
    }
    else
    {
        return DescribeWafThreatenIntelligenceOutcome(outcome.GetError());
    }
}

void WafClient::DescribeWafThreatenIntelligenceAsync(const DescribeWafThreatenIntelligenceRequest& request, const DescribeWafThreatenIntelligenceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeWafThreatenIntelligenceRequest&;
    using Resp = DescribeWafThreatenIntelligenceResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeWafThreatenIntelligence", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeWafThreatenIntelligenceOutcomeCallable WafClient::DescribeWafThreatenIntelligenceCallable(const DescribeWafThreatenIntelligenceRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeWafThreatenIntelligenceOutcome>>();
    DescribeWafThreatenIntelligenceAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeWafThreatenIntelligenceRequest&,
        DescribeWafThreatenIntelligenceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DescribeWebshellStatusOutcome WafClient::DescribeWebshellStatus(const DescribeWebshellStatusRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeWebshellStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeWebshellStatusResponse rsp = DescribeWebshellStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeWebshellStatusOutcome(rsp);
        else
            return DescribeWebshellStatusOutcome(o.GetError());
    }
    else
    {
        return DescribeWebshellStatusOutcome(outcome.GetError());
    }
}

void WafClient::DescribeWebshellStatusAsync(const DescribeWebshellStatusRequest& request, const DescribeWebshellStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeWebshellStatusRequest&;
    using Resp = DescribeWebshellStatusResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeWebshellStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DescribeWebshellStatusOutcomeCallable WafClient::DescribeWebshellStatusCallable(const DescribeWebshellStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeWebshellStatusOutcome>>();
    DescribeWebshellStatusAsync(
    request,
    [prom](
        const WafClient*,
        const DescribeWebshellStatusRequest&,
        DescribeWebshellStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DestroyPostCKafkaFlowOutcome WafClient::DestroyPostCKafkaFlow(const DestroyPostCKafkaFlowRequest &request)
{
    auto outcome = MakeRequest(request, "DestroyPostCKafkaFlow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DestroyPostCKafkaFlowResponse rsp = DestroyPostCKafkaFlowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DestroyPostCKafkaFlowOutcome(rsp);
        else
            return DestroyPostCKafkaFlowOutcome(o.GetError());
    }
    else
    {
        return DestroyPostCKafkaFlowOutcome(outcome.GetError());
    }
}

void WafClient::DestroyPostCKafkaFlowAsync(const DestroyPostCKafkaFlowRequest& request, const DestroyPostCKafkaFlowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DestroyPostCKafkaFlowRequest&;
    using Resp = DestroyPostCKafkaFlowResponse;

    DoRequestAsync<Req, Resp>(
        "DestroyPostCKafkaFlow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DestroyPostCKafkaFlowOutcomeCallable WafClient::DestroyPostCKafkaFlowCallable(const DestroyPostCKafkaFlowRequest &request)
{
    const auto prom = std::make_shared<std::promise<DestroyPostCKafkaFlowOutcome>>();
    DestroyPostCKafkaFlowAsync(
    request,
    [prom](
        const WafClient*,
        const DestroyPostCKafkaFlowRequest&,
        DestroyPostCKafkaFlowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::DestroyPostCLSFlowOutcome WafClient::DestroyPostCLSFlow(const DestroyPostCLSFlowRequest &request)
{
    auto outcome = MakeRequest(request, "DestroyPostCLSFlow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DestroyPostCLSFlowResponse rsp = DestroyPostCLSFlowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DestroyPostCLSFlowOutcome(rsp);
        else
            return DestroyPostCLSFlowOutcome(o.GetError());
    }
    else
    {
        return DestroyPostCLSFlowOutcome(outcome.GetError());
    }
}

void WafClient::DestroyPostCLSFlowAsync(const DestroyPostCLSFlowRequest& request, const DestroyPostCLSFlowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DestroyPostCLSFlowRequest&;
    using Resp = DestroyPostCLSFlowResponse;

    DoRequestAsync<Req, Resp>(
        "DestroyPostCLSFlow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::DestroyPostCLSFlowOutcomeCallable WafClient::DestroyPostCLSFlowCallable(const DestroyPostCLSFlowRequest &request)
{
    const auto prom = std::make_shared<std::promise<DestroyPostCLSFlowOutcome>>();
    DestroyPostCLSFlowAsync(
    request,
    [prom](
        const WafClient*,
        const DestroyPostCLSFlowRequest&,
        DestroyPostCLSFlowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::EnableClientMsgOutcome WafClient::EnableClientMsg(const EnableClientMsgRequest &request)
{
    auto outcome = MakeRequest(request, "EnableClientMsg");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        EnableClientMsgResponse rsp = EnableClientMsgResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return EnableClientMsgOutcome(rsp);
        else
            return EnableClientMsgOutcome(o.GetError());
    }
    else
    {
        return EnableClientMsgOutcome(outcome.GetError());
    }
}

void WafClient::EnableClientMsgAsync(const EnableClientMsgRequest& request, const EnableClientMsgAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const EnableClientMsgRequest&;
    using Resp = EnableClientMsgResponse;

    DoRequestAsync<Req, Resp>(
        "EnableClientMsg", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::EnableClientMsgOutcomeCallable WafClient::EnableClientMsgCallable(const EnableClientMsgRequest &request)
{
    const auto prom = std::make_shared<std::promise<EnableClientMsgOutcome>>();
    EnableClientMsgAsync(
    request,
    [prom](
        const WafClient*,
        const EnableClientMsgRequest&,
        EnableClientMsgOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::EnableRateLimitsV2Outcome WafClient::EnableRateLimitsV2(const EnableRateLimitsV2Request &request)
{
    auto outcome = MakeRequest(request, "EnableRateLimitsV2");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        EnableRateLimitsV2Response rsp = EnableRateLimitsV2Response();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return EnableRateLimitsV2Outcome(rsp);
        else
            return EnableRateLimitsV2Outcome(o.GetError());
    }
    else
    {
        return EnableRateLimitsV2Outcome(outcome.GetError());
    }
}

void WafClient::EnableRateLimitsV2Async(const EnableRateLimitsV2Request& request, const EnableRateLimitsV2AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const EnableRateLimitsV2Request&;
    using Resp = EnableRateLimitsV2Response;

    DoRequestAsync<Req, Resp>(
        "EnableRateLimitsV2", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::EnableRateLimitsV2OutcomeCallable WafClient::EnableRateLimitsV2Callable(const EnableRateLimitsV2Request &request)
{
    const auto prom = std::make_shared<std::promise<EnableRateLimitsV2Outcome>>();
    EnableRateLimitsV2Async(
    request,
    [prom](
        const WafClient*,
        const EnableRateLimitsV2Request&,
        EnableRateLimitsV2Outcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ExportLLMKeywordLibOutcome WafClient::ExportLLMKeywordLib(const ExportLLMKeywordLibRequest &request)
{
    auto outcome = MakeRequest(request, "ExportLLMKeywordLib");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ExportLLMKeywordLibResponse rsp = ExportLLMKeywordLibResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ExportLLMKeywordLibOutcome(rsp);
        else
            return ExportLLMKeywordLibOutcome(o.GetError());
    }
    else
    {
        return ExportLLMKeywordLibOutcome(outcome.GetError());
    }
}

void WafClient::ExportLLMKeywordLibAsync(const ExportLLMKeywordLibRequest& request, const ExportLLMKeywordLibAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ExportLLMKeywordLibRequest&;
    using Resp = ExportLLMKeywordLibResponse;

    DoRequestAsync<Req, Resp>(
        "ExportLLMKeywordLib", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ExportLLMKeywordLibOutcomeCallable WafClient::ExportLLMKeywordLibCallable(const ExportLLMKeywordLibRequest &request)
{
    const auto prom = std::make_shared<std::promise<ExportLLMKeywordLibOutcome>>();
    ExportLLMKeywordLibAsync(
    request,
    [prom](
        const WafClient*,
        const ExportLLMKeywordLibRequest&,
        ExportLLMKeywordLibOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::FreshAntiFakeUrlOutcome WafClient::FreshAntiFakeUrl(const FreshAntiFakeUrlRequest &request)
{
    auto outcome = MakeRequest(request, "FreshAntiFakeUrl");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        FreshAntiFakeUrlResponse rsp = FreshAntiFakeUrlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return FreshAntiFakeUrlOutcome(rsp);
        else
            return FreshAntiFakeUrlOutcome(o.GetError());
    }
    else
    {
        return FreshAntiFakeUrlOutcome(outcome.GetError());
    }
}

void WafClient::FreshAntiFakeUrlAsync(const FreshAntiFakeUrlRequest& request, const FreshAntiFakeUrlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const FreshAntiFakeUrlRequest&;
    using Resp = FreshAntiFakeUrlResponse;

    DoRequestAsync<Req, Resp>(
        "FreshAntiFakeUrl", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::FreshAntiFakeUrlOutcomeCallable WafClient::FreshAntiFakeUrlCallable(const FreshAntiFakeUrlRequest &request)
{
    const auto prom = std::make_shared<std::promise<FreshAntiFakeUrlOutcome>>();
    FreshAntiFakeUrlAsync(
    request,
    [prom](
        const WafClient*,
        const FreshAntiFakeUrlRequest&,
        FreshAntiFakeUrlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::GenerateDealsAndPayNewOutcome WafClient::GenerateDealsAndPayNew(const GenerateDealsAndPayNewRequest &request)
{
    auto outcome = MakeRequest(request, "GenerateDealsAndPayNew");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GenerateDealsAndPayNewResponse rsp = GenerateDealsAndPayNewResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GenerateDealsAndPayNewOutcome(rsp);
        else
            return GenerateDealsAndPayNewOutcome(o.GetError());
    }
    else
    {
        return GenerateDealsAndPayNewOutcome(outcome.GetError());
    }
}

void WafClient::GenerateDealsAndPayNewAsync(const GenerateDealsAndPayNewRequest& request, const GenerateDealsAndPayNewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GenerateDealsAndPayNewRequest&;
    using Resp = GenerateDealsAndPayNewResponse;

    DoRequestAsync<Req, Resp>(
        "GenerateDealsAndPayNew", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::GenerateDealsAndPayNewOutcomeCallable WafClient::GenerateDealsAndPayNewCallable(const GenerateDealsAndPayNewRequest &request)
{
    const auto prom = std::make_shared<std::promise<GenerateDealsAndPayNewOutcome>>();
    GenerateDealsAndPayNewAsync(
    request,
    [prom](
        const WafClient*,
        const GenerateDealsAndPayNewRequest&,
        GenerateDealsAndPayNewOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::GenerateLLMSecAnswerOutcome WafClient::GenerateLLMSecAnswer(const GenerateLLMSecAnswerRequest &request)
{
    auto outcome = MakeRequest(request, "GenerateLLMSecAnswer");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GenerateLLMSecAnswerResponse rsp = GenerateLLMSecAnswerResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GenerateLLMSecAnswerOutcome(rsp);
        else
            return GenerateLLMSecAnswerOutcome(o.GetError());
    }
    else
    {
        return GenerateLLMSecAnswerOutcome(outcome.GetError());
    }
}

void WafClient::GenerateLLMSecAnswerAsync(const GenerateLLMSecAnswerRequest& request, const GenerateLLMSecAnswerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GenerateLLMSecAnswerRequest&;
    using Resp = GenerateLLMSecAnswerResponse;

    DoRequestAsync<Req, Resp>(
        "GenerateLLMSecAnswer", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::GenerateLLMSecAnswerOutcomeCallable WafClient::GenerateLLMSecAnswerCallable(const GenerateLLMSecAnswerRequest &request)
{
    const auto prom = std::make_shared<std::promise<GenerateLLMSecAnswerOutcome>>();
    GenerateLLMSecAnswerAsync(
    request,
    [prom](
        const WafClient*,
        const GenerateLLMSecAnswerRequest&,
        GenerateLLMSecAnswerOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::GetAttackDownloadRecordsOutcome WafClient::GetAttackDownloadRecords(const GetAttackDownloadRecordsRequest &request)
{
    auto outcome = MakeRequest(request, "GetAttackDownloadRecords");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetAttackDownloadRecordsResponse rsp = GetAttackDownloadRecordsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetAttackDownloadRecordsOutcome(rsp);
        else
            return GetAttackDownloadRecordsOutcome(o.GetError());
    }
    else
    {
        return GetAttackDownloadRecordsOutcome(outcome.GetError());
    }
}

void WafClient::GetAttackDownloadRecordsAsync(const GetAttackDownloadRecordsRequest& request, const GetAttackDownloadRecordsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetAttackDownloadRecordsRequest&;
    using Resp = GetAttackDownloadRecordsResponse;

    DoRequestAsync<Req, Resp>(
        "GetAttackDownloadRecords", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::GetAttackDownloadRecordsOutcomeCallable WafClient::GetAttackDownloadRecordsCallable(const GetAttackDownloadRecordsRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetAttackDownloadRecordsOutcome>>();
    GetAttackDownloadRecordsAsync(
    request,
    [prom](
        const WafClient*,
        const GetAttackDownloadRecordsRequest&,
        GetAttackDownloadRecordsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::GetAttackHistogramOutcome WafClient::GetAttackHistogram(const GetAttackHistogramRequest &request)
{
    auto outcome = MakeRequest(request, "GetAttackHistogram");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetAttackHistogramResponse rsp = GetAttackHistogramResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetAttackHistogramOutcome(rsp);
        else
            return GetAttackHistogramOutcome(o.GetError());
    }
    else
    {
        return GetAttackHistogramOutcome(outcome.GetError());
    }
}

void WafClient::GetAttackHistogramAsync(const GetAttackHistogramRequest& request, const GetAttackHistogramAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetAttackHistogramRequest&;
    using Resp = GetAttackHistogramResponse;

    DoRequestAsync<Req, Resp>(
        "GetAttackHistogram", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::GetAttackHistogramOutcomeCallable WafClient::GetAttackHistogramCallable(const GetAttackHistogramRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetAttackHistogramOutcome>>();
    GetAttackHistogramAsync(
    request,
    [prom](
        const WafClient*,
        const GetAttackHistogramRequest&,
        GetAttackHistogramOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::GetAttackTotalCountOutcome WafClient::GetAttackTotalCount(const GetAttackTotalCountRequest &request)
{
    auto outcome = MakeRequest(request, "GetAttackTotalCount");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetAttackTotalCountResponse rsp = GetAttackTotalCountResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetAttackTotalCountOutcome(rsp);
        else
            return GetAttackTotalCountOutcome(o.GetError());
    }
    else
    {
        return GetAttackTotalCountOutcome(outcome.GetError());
    }
}

void WafClient::GetAttackTotalCountAsync(const GetAttackTotalCountRequest& request, const GetAttackTotalCountAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetAttackTotalCountRequest&;
    using Resp = GetAttackTotalCountResponse;

    DoRequestAsync<Req, Resp>(
        "GetAttackTotalCount", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::GetAttackTotalCountOutcomeCallable WafClient::GetAttackTotalCountCallable(const GetAttackTotalCountRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetAttackTotalCountOutcome>>();
    GetAttackTotalCountAsync(
    request,
    [prom](
        const WafClient*,
        const GetAttackTotalCountRequest&,
        GetAttackTotalCountOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::GetInstanceQpsLimitOutcome WafClient::GetInstanceQpsLimit(const GetInstanceQpsLimitRequest &request)
{
    auto outcome = MakeRequest(request, "GetInstanceQpsLimit");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetInstanceQpsLimitResponse rsp = GetInstanceQpsLimitResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetInstanceQpsLimitOutcome(rsp);
        else
            return GetInstanceQpsLimitOutcome(o.GetError());
    }
    else
    {
        return GetInstanceQpsLimitOutcome(outcome.GetError());
    }
}

void WafClient::GetInstanceQpsLimitAsync(const GetInstanceQpsLimitRequest& request, const GetInstanceQpsLimitAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetInstanceQpsLimitRequest&;
    using Resp = GetInstanceQpsLimitResponse;

    DoRequestAsync<Req, Resp>(
        "GetInstanceQpsLimit", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::GetInstanceQpsLimitOutcomeCallable WafClient::GetInstanceQpsLimitCallable(const GetInstanceQpsLimitRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetInstanceQpsLimitOutcome>>();
    GetInstanceQpsLimitAsync(
    request,
    [prom](
        const WafClient*,
        const GetInstanceQpsLimitRequest&,
        GetInstanceQpsLimitOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::GetOrganizationRoleOutcome WafClient::GetOrganizationRole(const GetOrganizationRoleRequest &request)
{
    auto outcome = MakeRequest(request, "GetOrganizationRole");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetOrganizationRoleResponse rsp = GetOrganizationRoleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetOrganizationRoleOutcome(rsp);
        else
            return GetOrganizationRoleOutcome(o.GetError());
    }
    else
    {
        return GetOrganizationRoleOutcome(outcome.GetError());
    }
}

void WafClient::GetOrganizationRoleAsync(const GetOrganizationRoleRequest& request, const GetOrganizationRoleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetOrganizationRoleRequest&;
    using Resp = GetOrganizationRoleResponse;

    DoRequestAsync<Req, Resp>(
        "GetOrganizationRole", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::GetOrganizationRoleOutcomeCallable WafClient::GetOrganizationRoleCallable(const GetOrganizationRoleRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetOrganizationRoleOutcome>>();
    GetOrganizationRoleAsync(
    request,
    [prom](
        const WafClient*,
        const GetOrganizationRoleRequest&,
        GetOrganizationRoleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ImportIpAccessControlOutcome WafClient::ImportIpAccessControl(const ImportIpAccessControlRequest &request)
{
    auto outcome = MakeRequest(request, "ImportIpAccessControl");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ImportIpAccessControlResponse rsp = ImportIpAccessControlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ImportIpAccessControlOutcome(rsp);
        else
            return ImportIpAccessControlOutcome(o.GetError());
    }
    else
    {
        return ImportIpAccessControlOutcome(outcome.GetError());
    }
}

void WafClient::ImportIpAccessControlAsync(const ImportIpAccessControlRequest& request, const ImportIpAccessControlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ImportIpAccessControlRequest&;
    using Resp = ImportIpAccessControlResponse;

    DoRequestAsync<Req, Resp>(
        "ImportIpAccessControl", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ImportIpAccessControlOutcomeCallable WafClient::ImportIpAccessControlCallable(const ImportIpAccessControlRequest &request)
{
    const auto prom = std::make_shared<std::promise<ImportIpAccessControlOutcome>>();
    ImportIpAccessControlAsync(
    request,
    [prom](
        const WafClient*,
        const ImportIpAccessControlRequest&,
        ImportIpAccessControlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyAntiFakeUrlOutcome WafClient::ModifyAntiFakeUrl(const ModifyAntiFakeUrlRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAntiFakeUrl");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAntiFakeUrlResponse rsp = ModifyAntiFakeUrlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAntiFakeUrlOutcome(rsp);
        else
            return ModifyAntiFakeUrlOutcome(o.GetError());
    }
    else
    {
        return ModifyAntiFakeUrlOutcome(outcome.GetError());
    }
}

void WafClient::ModifyAntiFakeUrlAsync(const ModifyAntiFakeUrlRequest& request, const ModifyAntiFakeUrlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAntiFakeUrlRequest&;
    using Resp = ModifyAntiFakeUrlResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAntiFakeUrl", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyAntiFakeUrlOutcomeCallable WafClient::ModifyAntiFakeUrlCallable(const ModifyAntiFakeUrlRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAntiFakeUrlOutcome>>();
    ModifyAntiFakeUrlAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyAntiFakeUrlRequest&,
        ModifyAntiFakeUrlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyAntiFakeUrlStatusOutcome WafClient::ModifyAntiFakeUrlStatus(const ModifyAntiFakeUrlStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAntiFakeUrlStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAntiFakeUrlStatusResponse rsp = ModifyAntiFakeUrlStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAntiFakeUrlStatusOutcome(rsp);
        else
            return ModifyAntiFakeUrlStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyAntiFakeUrlStatusOutcome(outcome.GetError());
    }
}

void WafClient::ModifyAntiFakeUrlStatusAsync(const ModifyAntiFakeUrlStatusRequest& request, const ModifyAntiFakeUrlStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAntiFakeUrlStatusRequest&;
    using Resp = ModifyAntiFakeUrlStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAntiFakeUrlStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyAntiFakeUrlStatusOutcomeCallable WafClient::ModifyAntiFakeUrlStatusCallable(const ModifyAntiFakeUrlStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAntiFakeUrlStatusOutcome>>();
    ModifyAntiFakeUrlStatusAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyAntiFakeUrlStatusRequest&,
        ModifyAntiFakeUrlStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyAntiInfoLeakRuleStatusOutcome WafClient::ModifyAntiInfoLeakRuleStatus(const ModifyAntiInfoLeakRuleStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAntiInfoLeakRuleStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAntiInfoLeakRuleStatusResponse rsp = ModifyAntiInfoLeakRuleStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAntiInfoLeakRuleStatusOutcome(rsp);
        else
            return ModifyAntiInfoLeakRuleStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyAntiInfoLeakRuleStatusOutcome(outcome.GetError());
    }
}

void WafClient::ModifyAntiInfoLeakRuleStatusAsync(const ModifyAntiInfoLeakRuleStatusRequest& request, const ModifyAntiInfoLeakRuleStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAntiInfoLeakRuleStatusRequest&;
    using Resp = ModifyAntiInfoLeakRuleStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAntiInfoLeakRuleStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyAntiInfoLeakRuleStatusOutcomeCallable WafClient::ModifyAntiInfoLeakRuleStatusCallable(const ModifyAntiInfoLeakRuleStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAntiInfoLeakRuleStatusOutcome>>();
    ModifyAntiInfoLeakRuleStatusAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyAntiInfoLeakRuleStatusRequest&,
        ModifyAntiInfoLeakRuleStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyAntiInfoLeakRulesOutcome WafClient::ModifyAntiInfoLeakRules(const ModifyAntiInfoLeakRulesRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAntiInfoLeakRules");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAntiInfoLeakRulesResponse rsp = ModifyAntiInfoLeakRulesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAntiInfoLeakRulesOutcome(rsp);
        else
            return ModifyAntiInfoLeakRulesOutcome(o.GetError());
    }
    else
    {
        return ModifyAntiInfoLeakRulesOutcome(outcome.GetError());
    }
}

void WafClient::ModifyAntiInfoLeakRulesAsync(const ModifyAntiInfoLeakRulesRequest& request, const ModifyAntiInfoLeakRulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAntiInfoLeakRulesRequest&;
    using Resp = ModifyAntiInfoLeakRulesResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAntiInfoLeakRules", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyAntiInfoLeakRulesOutcomeCallable WafClient::ModifyAntiInfoLeakRulesCallable(const ModifyAntiInfoLeakRulesRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAntiInfoLeakRulesOutcome>>();
    ModifyAntiInfoLeakRulesAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyAntiInfoLeakRulesRequest&,
        ModifyAntiInfoLeakRulesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyApiAnalyzeStatusOutcome WafClient::ModifyApiAnalyzeStatus(const ModifyApiAnalyzeStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyApiAnalyzeStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyApiAnalyzeStatusResponse rsp = ModifyApiAnalyzeStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyApiAnalyzeStatusOutcome(rsp);
        else
            return ModifyApiAnalyzeStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyApiAnalyzeStatusOutcome(outcome.GetError());
    }
}

void WafClient::ModifyApiAnalyzeStatusAsync(const ModifyApiAnalyzeStatusRequest& request, const ModifyApiAnalyzeStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyApiAnalyzeStatusRequest&;
    using Resp = ModifyApiAnalyzeStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyApiAnalyzeStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyApiAnalyzeStatusOutcomeCallable WafClient::ModifyApiAnalyzeStatusCallable(const ModifyApiAnalyzeStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyApiAnalyzeStatusOutcome>>();
    ModifyApiAnalyzeStatusAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyApiAnalyzeStatusRequest&,
        ModifyApiAnalyzeStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyApiSecEventChangeOutcome WafClient::ModifyApiSecEventChange(const ModifyApiSecEventChangeRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyApiSecEventChange");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyApiSecEventChangeResponse rsp = ModifyApiSecEventChangeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyApiSecEventChangeOutcome(rsp);
        else
            return ModifyApiSecEventChangeOutcome(o.GetError());
    }
    else
    {
        return ModifyApiSecEventChangeOutcome(outcome.GetError());
    }
}

void WafClient::ModifyApiSecEventChangeAsync(const ModifyApiSecEventChangeRequest& request, const ModifyApiSecEventChangeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyApiSecEventChangeRequest&;
    using Resp = ModifyApiSecEventChangeResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyApiSecEventChange", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyApiSecEventChangeOutcomeCallable WafClient::ModifyApiSecEventChangeCallable(const ModifyApiSecEventChangeRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyApiSecEventChangeOutcome>>();
    ModifyApiSecEventChangeAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyApiSecEventChangeRequest&,
        ModifyApiSecEventChangeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyApiSecSensitiveRuleOutcome WafClient::ModifyApiSecSensitiveRule(const ModifyApiSecSensitiveRuleRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyApiSecSensitiveRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyApiSecSensitiveRuleResponse rsp = ModifyApiSecSensitiveRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyApiSecSensitiveRuleOutcome(rsp);
        else
            return ModifyApiSecSensitiveRuleOutcome(o.GetError());
    }
    else
    {
        return ModifyApiSecSensitiveRuleOutcome(outcome.GetError());
    }
}

void WafClient::ModifyApiSecSensitiveRuleAsync(const ModifyApiSecSensitiveRuleRequest& request, const ModifyApiSecSensitiveRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyApiSecSensitiveRuleRequest&;
    using Resp = ModifyApiSecSensitiveRuleResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyApiSecSensitiveRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyApiSecSensitiveRuleOutcomeCallable WafClient::ModifyApiSecSensitiveRuleCallable(const ModifyApiSecSensitiveRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyApiSecSensitiveRuleOutcome>>();
    ModifyApiSecSensitiveRuleAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyApiSecSensitiveRuleRequest&,
        ModifyApiSecSensitiveRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyAreaBanAreasOutcome WafClient::ModifyAreaBanAreas(const ModifyAreaBanAreasRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAreaBanAreas");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAreaBanAreasResponse rsp = ModifyAreaBanAreasResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAreaBanAreasOutcome(rsp);
        else
            return ModifyAreaBanAreasOutcome(o.GetError());
    }
    else
    {
        return ModifyAreaBanAreasOutcome(outcome.GetError());
    }
}

void WafClient::ModifyAreaBanAreasAsync(const ModifyAreaBanAreasRequest& request, const ModifyAreaBanAreasAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAreaBanAreasRequest&;
    using Resp = ModifyAreaBanAreasResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAreaBanAreas", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyAreaBanAreasOutcomeCallable WafClient::ModifyAreaBanAreasCallable(const ModifyAreaBanAreasRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAreaBanAreasOutcome>>();
    ModifyAreaBanAreasAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyAreaBanAreasRequest&,
        ModifyAreaBanAreasOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyAreaBanRuleOutcome WafClient::ModifyAreaBanRule(const ModifyAreaBanRuleRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAreaBanRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAreaBanRuleResponse rsp = ModifyAreaBanRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAreaBanRuleOutcome(rsp);
        else
            return ModifyAreaBanRuleOutcome(o.GetError());
    }
    else
    {
        return ModifyAreaBanRuleOutcome(outcome.GetError());
    }
}

void WafClient::ModifyAreaBanRuleAsync(const ModifyAreaBanRuleRequest& request, const ModifyAreaBanRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAreaBanRuleRequest&;
    using Resp = ModifyAreaBanRuleResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAreaBanRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyAreaBanRuleOutcomeCallable WafClient::ModifyAreaBanRuleCallable(const ModifyAreaBanRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAreaBanRuleOutcome>>();
    ModifyAreaBanRuleAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyAreaBanRuleRequest&,
        ModifyAreaBanRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyAreaBanStatusOutcome WafClient::ModifyAreaBanStatus(const ModifyAreaBanStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAreaBanStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAreaBanStatusResponse rsp = ModifyAreaBanStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAreaBanStatusOutcome(rsp);
        else
            return ModifyAreaBanStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyAreaBanStatusOutcome(outcome.GetError());
    }
}

void WafClient::ModifyAreaBanStatusAsync(const ModifyAreaBanStatusRequest& request, const ModifyAreaBanStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAreaBanStatusRequest&;
    using Resp = ModifyAreaBanStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAreaBanStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyAreaBanStatusOutcomeCallable WafClient::ModifyAreaBanStatusCallable(const ModifyAreaBanStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAreaBanStatusOutcome>>();
    ModifyAreaBanStatusAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyAreaBanStatusRequest&,
        ModifyAreaBanStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyAttackWhiteRuleOutcome WafClient::ModifyAttackWhiteRule(const ModifyAttackWhiteRuleRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAttackWhiteRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAttackWhiteRuleResponse rsp = ModifyAttackWhiteRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAttackWhiteRuleOutcome(rsp);
        else
            return ModifyAttackWhiteRuleOutcome(o.GetError());
    }
    else
    {
        return ModifyAttackWhiteRuleOutcome(outcome.GetError());
    }
}

void WafClient::ModifyAttackWhiteRuleAsync(const ModifyAttackWhiteRuleRequest& request, const ModifyAttackWhiteRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAttackWhiteRuleRequest&;
    using Resp = ModifyAttackWhiteRuleResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAttackWhiteRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyAttackWhiteRuleOutcomeCallable WafClient::ModifyAttackWhiteRuleCallable(const ModifyAttackWhiteRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAttackWhiteRuleOutcome>>();
    ModifyAttackWhiteRuleAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyAttackWhiteRuleRequest&,
        ModifyAttackWhiteRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyBatchCustomRuleOutcome WafClient::ModifyBatchCustomRule(const ModifyBatchCustomRuleRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyBatchCustomRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyBatchCustomRuleResponse rsp = ModifyBatchCustomRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyBatchCustomRuleOutcome(rsp);
        else
            return ModifyBatchCustomRuleOutcome(o.GetError());
    }
    else
    {
        return ModifyBatchCustomRuleOutcome(outcome.GetError());
    }
}

void WafClient::ModifyBatchCustomRuleAsync(const ModifyBatchCustomRuleRequest& request, const ModifyBatchCustomRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyBatchCustomRuleRequest&;
    using Resp = ModifyBatchCustomRuleResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyBatchCustomRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyBatchCustomRuleOutcomeCallable WafClient::ModifyBatchCustomRuleCallable(const ModifyBatchCustomRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyBatchCustomRuleOutcome>>();
    ModifyBatchCustomRuleAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyBatchCustomRuleRequest&,
        ModifyBatchCustomRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyBatchCustomRuleStatusOutcome WafClient::ModifyBatchCustomRuleStatus(const ModifyBatchCustomRuleStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyBatchCustomRuleStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyBatchCustomRuleStatusResponse rsp = ModifyBatchCustomRuleStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyBatchCustomRuleStatusOutcome(rsp);
        else
            return ModifyBatchCustomRuleStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyBatchCustomRuleStatusOutcome(outcome.GetError());
    }
}

void WafClient::ModifyBatchCustomRuleStatusAsync(const ModifyBatchCustomRuleStatusRequest& request, const ModifyBatchCustomRuleStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyBatchCustomRuleStatusRequest&;
    using Resp = ModifyBatchCustomRuleStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyBatchCustomRuleStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyBatchCustomRuleStatusOutcomeCallable WafClient::ModifyBatchCustomRuleStatusCallable(const ModifyBatchCustomRuleStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyBatchCustomRuleStatusOutcome>>();
    ModifyBatchCustomRuleStatusAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyBatchCustomRuleStatusRequest&,
        ModifyBatchCustomRuleStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyBatchCustomWhiteRuleOutcome WafClient::ModifyBatchCustomWhiteRule(const ModifyBatchCustomWhiteRuleRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyBatchCustomWhiteRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyBatchCustomWhiteRuleResponse rsp = ModifyBatchCustomWhiteRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyBatchCustomWhiteRuleOutcome(rsp);
        else
            return ModifyBatchCustomWhiteRuleOutcome(o.GetError());
    }
    else
    {
        return ModifyBatchCustomWhiteRuleOutcome(outcome.GetError());
    }
}

void WafClient::ModifyBatchCustomWhiteRuleAsync(const ModifyBatchCustomWhiteRuleRequest& request, const ModifyBatchCustomWhiteRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyBatchCustomWhiteRuleRequest&;
    using Resp = ModifyBatchCustomWhiteRuleResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyBatchCustomWhiteRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyBatchCustomWhiteRuleOutcomeCallable WafClient::ModifyBatchCustomWhiteRuleCallable(const ModifyBatchCustomWhiteRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyBatchCustomWhiteRuleOutcome>>();
    ModifyBatchCustomWhiteRuleAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyBatchCustomWhiteRuleRequest&,
        ModifyBatchCustomWhiteRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyBatchCustomWhiteRuleStatusOutcome WafClient::ModifyBatchCustomWhiteRuleStatus(const ModifyBatchCustomWhiteRuleStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyBatchCustomWhiteRuleStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyBatchCustomWhiteRuleStatusResponse rsp = ModifyBatchCustomWhiteRuleStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyBatchCustomWhiteRuleStatusOutcome(rsp);
        else
            return ModifyBatchCustomWhiteRuleStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyBatchCustomWhiteRuleStatusOutcome(outcome.GetError());
    }
}

void WafClient::ModifyBatchCustomWhiteRuleStatusAsync(const ModifyBatchCustomWhiteRuleStatusRequest& request, const ModifyBatchCustomWhiteRuleStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyBatchCustomWhiteRuleStatusRequest&;
    using Resp = ModifyBatchCustomWhiteRuleStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyBatchCustomWhiteRuleStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyBatchCustomWhiteRuleStatusOutcomeCallable WafClient::ModifyBatchCustomWhiteRuleStatusCallable(const ModifyBatchCustomWhiteRuleStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyBatchCustomWhiteRuleStatusOutcome>>();
    ModifyBatchCustomWhiteRuleStatusAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyBatchCustomWhiteRuleStatusRequest&,
        ModifyBatchCustomWhiteRuleStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyBatchIpAccessControlOutcome WafClient::ModifyBatchIpAccessControl(const ModifyBatchIpAccessControlRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyBatchIpAccessControl");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyBatchIpAccessControlResponse rsp = ModifyBatchIpAccessControlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyBatchIpAccessControlOutcome(rsp);
        else
            return ModifyBatchIpAccessControlOutcome(o.GetError());
    }
    else
    {
        return ModifyBatchIpAccessControlOutcome(outcome.GetError());
    }
}

void WafClient::ModifyBatchIpAccessControlAsync(const ModifyBatchIpAccessControlRequest& request, const ModifyBatchIpAccessControlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyBatchIpAccessControlRequest&;
    using Resp = ModifyBatchIpAccessControlResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyBatchIpAccessControl", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyBatchIpAccessControlOutcomeCallable WafClient::ModifyBatchIpAccessControlCallable(const ModifyBatchIpAccessControlRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyBatchIpAccessControlOutcome>>();
    ModifyBatchIpAccessControlAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyBatchIpAccessControlRequest&,
        ModifyBatchIpAccessControlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyBotIdRuleOutcome WafClient::ModifyBotIdRule(const ModifyBotIdRuleRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyBotIdRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyBotIdRuleResponse rsp = ModifyBotIdRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyBotIdRuleOutcome(rsp);
        else
            return ModifyBotIdRuleOutcome(o.GetError());
    }
    else
    {
        return ModifyBotIdRuleOutcome(outcome.GetError());
    }
}

void WafClient::ModifyBotIdRuleAsync(const ModifyBotIdRuleRequest& request, const ModifyBotIdRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyBotIdRuleRequest&;
    using Resp = ModifyBotIdRuleResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyBotIdRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyBotIdRuleOutcomeCallable WafClient::ModifyBotIdRuleCallable(const ModifyBotIdRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyBotIdRuleOutcome>>();
    ModifyBotIdRuleAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyBotIdRuleRequest&,
        ModifyBotIdRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyBotSceneStatusOutcome WafClient::ModifyBotSceneStatus(const ModifyBotSceneStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyBotSceneStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyBotSceneStatusResponse rsp = ModifyBotSceneStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyBotSceneStatusOutcome(rsp);
        else
            return ModifyBotSceneStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyBotSceneStatusOutcome(outcome.GetError());
    }
}

void WafClient::ModifyBotSceneStatusAsync(const ModifyBotSceneStatusRequest& request, const ModifyBotSceneStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyBotSceneStatusRequest&;
    using Resp = ModifyBotSceneStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyBotSceneStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyBotSceneStatusOutcomeCallable WafClient::ModifyBotSceneStatusCallable(const ModifyBotSceneStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyBotSceneStatusOutcome>>();
    ModifyBotSceneStatusAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyBotSceneStatusRequest&,
        ModifyBotSceneStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyBotSceneUCBRuleOutcome WafClient::ModifyBotSceneUCBRule(const ModifyBotSceneUCBRuleRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyBotSceneUCBRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyBotSceneUCBRuleResponse rsp = ModifyBotSceneUCBRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyBotSceneUCBRuleOutcome(rsp);
        else
            return ModifyBotSceneUCBRuleOutcome(o.GetError());
    }
    else
    {
        return ModifyBotSceneUCBRuleOutcome(outcome.GetError());
    }
}

void WafClient::ModifyBotSceneUCBRuleAsync(const ModifyBotSceneUCBRuleRequest& request, const ModifyBotSceneUCBRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyBotSceneUCBRuleRequest&;
    using Resp = ModifyBotSceneUCBRuleResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyBotSceneUCBRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyBotSceneUCBRuleOutcomeCallable WafClient::ModifyBotSceneUCBRuleCallable(const ModifyBotSceneUCBRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyBotSceneUCBRuleOutcome>>();
    ModifyBotSceneUCBRuleAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyBotSceneUCBRuleRequest&,
        ModifyBotSceneUCBRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyBotStatusOutcome WafClient::ModifyBotStatus(const ModifyBotStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyBotStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyBotStatusResponse rsp = ModifyBotStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyBotStatusOutcome(rsp);
        else
            return ModifyBotStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyBotStatusOutcome(outcome.GetError());
    }
}

void WafClient::ModifyBotStatusAsync(const ModifyBotStatusRequest& request, const ModifyBotStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyBotStatusRequest&;
    using Resp = ModifyBotStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyBotStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyBotStatusOutcomeCallable WafClient::ModifyBotStatusCallable(const ModifyBotStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyBotStatusOutcome>>();
    ModifyBotStatusAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyBotStatusRequest&,
        ModifyBotStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyCustomRuleOutcome WafClient::ModifyCustomRule(const ModifyCustomRuleRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCustomRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCustomRuleResponse rsp = ModifyCustomRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCustomRuleOutcome(rsp);
        else
            return ModifyCustomRuleOutcome(o.GetError());
    }
    else
    {
        return ModifyCustomRuleOutcome(outcome.GetError());
    }
}

void WafClient::ModifyCustomRuleAsync(const ModifyCustomRuleRequest& request, const ModifyCustomRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCustomRuleRequest&;
    using Resp = ModifyCustomRuleResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCustomRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyCustomRuleOutcomeCallable WafClient::ModifyCustomRuleCallable(const ModifyCustomRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCustomRuleOutcome>>();
    ModifyCustomRuleAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyCustomRuleRequest&,
        ModifyCustomRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyCustomRuleStatusOutcome WafClient::ModifyCustomRuleStatus(const ModifyCustomRuleStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCustomRuleStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCustomRuleStatusResponse rsp = ModifyCustomRuleStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCustomRuleStatusOutcome(rsp);
        else
            return ModifyCustomRuleStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyCustomRuleStatusOutcome(outcome.GetError());
    }
}

void WafClient::ModifyCustomRuleStatusAsync(const ModifyCustomRuleStatusRequest& request, const ModifyCustomRuleStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCustomRuleStatusRequest&;
    using Resp = ModifyCustomRuleStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCustomRuleStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyCustomRuleStatusOutcomeCallable WafClient::ModifyCustomRuleStatusCallable(const ModifyCustomRuleStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCustomRuleStatusOutcome>>();
    ModifyCustomRuleStatusAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyCustomRuleStatusRequest&,
        ModifyCustomRuleStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyCustomWhiteRuleOutcome WafClient::ModifyCustomWhiteRule(const ModifyCustomWhiteRuleRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCustomWhiteRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCustomWhiteRuleResponse rsp = ModifyCustomWhiteRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCustomWhiteRuleOutcome(rsp);
        else
            return ModifyCustomWhiteRuleOutcome(o.GetError());
    }
    else
    {
        return ModifyCustomWhiteRuleOutcome(outcome.GetError());
    }
}

void WafClient::ModifyCustomWhiteRuleAsync(const ModifyCustomWhiteRuleRequest& request, const ModifyCustomWhiteRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCustomWhiteRuleRequest&;
    using Resp = ModifyCustomWhiteRuleResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCustomWhiteRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyCustomWhiteRuleOutcomeCallable WafClient::ModifyCustomWhiteRuleCallable(const ModifyCustomWhiteRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCustomWhiteRuleOutcome>>();
    ModifyCustomWhiteRuleAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyCustomWhiteRuleRequest&,
        ModifyCustomWhiteRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyCustomWhiteRuleStatusOutcome WafClient::ModifyCustomWhiteRuleStatus(const ModifyCustomWhiteRuleStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCustomWhiteRuleStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCustomWhiteRuleStatusResponse rsp = ModifyCustomWhiteRuleStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCustomWhiteRuleStatusOutcome(rsp);
        else
            return ModifyCustomWhiteRuleStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyCustomWhiteRuleStatusOutcome(outcome.GetError());
    }
}

void WafClient::ModifyCustomWhiteRuleStatusAsync(const ModifyCustomWhiteRuleStatusRequest& request, const ModifyCustomWhiteRuleStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCustomWhiteRuleStatusRequest&;
    using Resp = ModifyCustomWhiteRuleStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCustomWhiteRuleStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyCustomWhiteRuleStatusOutcomeCallable WafClient::ModifyCustomWhiteRuleStatusCallable(const ModifyCustomWhiteRuleStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCustomWhiteRuleStatusOutcome>>();
    ModifyCustomWhiteRuleStatusAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyCustomWhiteRuleStatusRequest&,
        ModifyCustomWhiteRuleStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyDomainIpv6StatusOutcome WafClient::ModifyDomainIpv6Status(const ModifyDomainIpv6StatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyDomainIpv6Status");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyDomainIpv6StatusResponse rsp = ModifyDomainIpv6StatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyDomainIpv6StatusOutcome(rsp);
        else
            return ModifyDomainIpv6StatusOutcome(o.GetError());
    }
    else
    {
        return ModifyDomainIpv6StatusOutcome(outcome.GetError());
    }
}

void WafClient::ModifyDomainIpv6StatusAsync(const ModifyDomainIpv6StatusRequest& request, const ModifyDomainIpv6StatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyDomainIpv6StatusRequest&;
    using Resp = ModifyDomainIpv6StatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyDomainIpv6Status", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyDomainIpv6StatusOutcomeCallable WafClient::ModifyDomainIpv6StatusCallable(const ModifyDomainIpv6StatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyDomainIpv6StatusOutcome>>();
    ModifyDomainIpv6StatusAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyDomainIpv6StatusRequest&,
        ModifyDomainIpv6StatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyDomainPostActionOutcome WafClient::ModifyDomainPostAction(const ModifyDomainPostActionRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyDomainPostAction");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyDomainPostActionResponse rsp = ModifyDomainPostActionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyDomainPostActionOutcome(rsp);
        else
            return ModifyDomainPostActionOutcome(o.GetError());
    }
    else
    {
        return ModifyDomainPostActionOutcome(outcome.GetError());
    }
}

void WafClient::ModifyDomainPostActionAsync(const ModifyDomainPostActionRequest& request, const ModifyDomainPostActionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyDomainPostActionRequest&;
    using Resp = ModifyDomainPostActionResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyDomainPostAction", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyDomainPostActionOutcomeCallable WafClient::ModifyDomainPostActionCallable(const ModifyDomainPostActionRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyDomainPostActionOutcome>>();
    ModifyDomainPostActionAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyDomainPostActionRequest&,
        ModifyDomainPostActionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyDomainWhiteRuleOutcome WafClient::ModifyDomainWhiteRule(const ModifyDomainWhiteRuleRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyDomainWhiteRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyDomainWhiteRuleResponse rsp = ModifyDomainWhiteRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyDomainWhiteRuleOutcome(rsp);
        else
            return ModifyDomainWhiteRuleOutcome(o.GetError());
    }
    else
    {
        return ModifyDomainWhiteRuleOutcome(outcome.GetError());
    }
}

void WafClient::ModifyDomainWhiteRuleAsync(const ModifyDomainWhiteRuleRequest& request, const ModifyDomainWhiteRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyDomainWhiteRuleRequest&;
    using Resp = ModifyDomainWhiteRuleResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyDomainWhiteRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyDomainWhiteRuleOutcomeCallable WafClient::ModifyDomainWhiteRuleCallable(const ModifyDomainWhiteRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyDomainWhiteRuleOutcome>>();
    ModifyDomainWhiteRuleAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyDomainWhiteRuleRequest&,
        ModifyDomainWhiteRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyDomainsCLSStatusOutcome WafClient::ModifyDomainsCLSStatus(const ModifyDomainsCLSStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyDomainsCLSStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyDomainsCLSStatusResponse rsp = ModifyDomainsCLSStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyDomainsCLSStatusOutcome(rsp);
        else
            return ModifyDomainsCLSStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyDomainsCLSStatusOutcome(outcome.GetError());
    }
}

void WafClient::ModifyDomainsCLSStatusAsync(const ModifyDomainsCLSStatusRequest& request, const ModifyDomainsCLSStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyDomainsCLSStatusRequest&;
    using Resp = ModifyDomainsCLSStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyDomainsCLSStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyDomainsCLSStatusOutcomeCallable WafClient::ModifyDomainsCLSStatusCallable(const ModifyDomainsCLSStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyDomainsCLSStatusOutcome>>();
    ModifyDomainsCLSStatusAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyDomainsCLSStatusRequest&,
        ModifyDomainsCLSStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyGenerateDealsOutcome WafClient::ModifyGenerateDeals(const ModifyGenerateDealsRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyGenerateDeals");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyGenerateDealsResponse rsp = ModifyGenerateDealsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyGenerateDealsOutcome(rsp);
        else
            return ModifyGenerateDealsOutcome(o.GetError());
    }
    else
    {
        return ModifyGenerateDealsOutcome(outcome.GetError());
    }
}

void WafClient::ModifyGenerateDealsAsync(const ModifyGenerateDealsRequest& request, const ModifyGenerateDealsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyGenerateDealsRequest&;
    using Resp = ModifyGenerateDealsResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyGenerateDeals", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyGenerateDealsOutcomeCallable WafClient::ModifyGenerateDealsCallable(const ModifyGenerateDealsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyGenerateDealsOutcome>>();
    ModifyGenerateDealsAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyGenerateDealsRequest&,
        ModifyGenerateDealsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyHostOutcome WafClient::ModifyHost(const ModifyHostRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyHost");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyHostResponse rsp = ModifyHostResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyHostOutcome(rsp);
        else
            return ModifyHostOutcome(o.GetError());
    }
    else
    {
        return ModifyHostOutcome(outcome.GetError());
    }
}

void WafClient::ModifyHostAsync(const ModifyHostRequest& request, const ModifyHostAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyHostRequest&;
    using Resp = ModifyHostResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyHost", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyHostOutcomeCallable WafClient::ModifyHostCallable(const ModifyHostRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyHostOutcome>>();
    ModifyHostAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyHostRequest&,
        ModifyHostOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyHostFlowModeOutcome WafClient::ModifyHostFlowMode(const ModifyHostFlowModeRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyHostFlowMode");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyHostFlowModeResponse rsp = ModifyHostFlowModeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyHostFlowModeOutcome(rsp);
        else
            return ModifyHostFlowModeOutcome(o.GetError());
    }
    else
    {
        return ModifyHostFlowModeOutcome(outcome.GetError());
    }
}

void WafClient::ModifyHostFlowModeAsync(const ModifyHostFlowModeRequest& request, const ModifyHostFlowModeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyHostFlowModeRequest&;
    using Resp = ModifyHostFlowModeResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyHostFlowMode", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyHostFlowModeOutcomeCallable WafClient::ModifyHostFlowModeCallable(const ModifyHostFlowModeRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyHostFlowModeOutcome>>();
    ModifyHostFlowModeAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyHostFlowModeRequest&,
        ModifyHostFlowModeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyHostModeOutcome WafClient::ModifyHostMode(const ModifyHostModeRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyHostMode");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyHostModeResponse rsp = ModifyHostModeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyHostModeOutcome(rsp);
        else
            return ModifyHostModeOutcome(o.GetError());
    }
    else
    {
        return ModifyHostModeOutcome(outcome.GetError());
    }
}

void WafClient::ModifyHostModeAsync(const ModifyHostModeRequest& request, const ModifyHostModeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyHostModeRequest&;
    using Resp = ModifyHostModeResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyHostMode", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyHostModeOutcomeCallable WafClient::ModifyHostModeCallable(const ModifyHostModeRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyHostModeOutcome>>();
    ModifyHostModeAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyHostModeRequest&,
        ModifyHostModeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyHostStatusOutcome WafClient::ModifyHostStatus(const ModifyHostStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyHostStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyHostStatusResponse rsp = ModifyHostStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyHostStatusOutcome(rsp);
        else
            return ModifyHostStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyHostStatusOutcome(outcome.GetError());
    }
}

void WafClient::ModifyHostStatusAsync(const ModifyHostStatusRequest& request, const ModifyHostStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyHostStatusRequest&;
    using Resp = ModifyHostStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyHostStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyHostStatusOutcomeCallable WafClient::ModifyHostStatusCallable(const ModifyHostStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyHostStatusOutcome>>();
    ModifyHostStatusAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyHostStatusRequest&,
        ModifyHostStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyInstanceAttackLogPostOutcome WafClient::ModifyInstanceAttackLogPost(const ModifyInstanceAttackLogPostRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyInstanceAttackLogPost");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyInstanceAttackLogPostResponse rsp = ModifyInstanceAttackLogPostResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyInstanceAttackLogPostOutcome(rsp);
        else
            return ModifyInstanceAttackLogPostOutcome(o.GetError());
    }
    else
    {
        return ModifyInstanceAttackLogPostOutcome(outcome.GetError());
    }
}

void WafClient::ModifyInstanceAttackLogPostAsync(const ModifyInstanceAttackLogPostRequest& request, const ModifyInstanceAttackLogPostAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyInstanceAttackLogPostRequest&;
    using Resp = ModifyInstanceAttackLogPostResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyInstanceAttackLogPost", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyInstanceAttackLogPostOutcomeCallable WafClient::ModifyInstanceAttackLogPostCallable(const ModifyInstanceAttackLogPostRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyInstanceAttackLogPostOutcome>>();
    ModifyInstanceAttackLogPostAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyInstanceAttackLogPostRequest&,
        ModifyInstanceAttackLogPostOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyInstanceElasticModeOutcome WafClient::ModifyInstanceElasticMode(const ModifyInstanceElasticModeRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyInstanceElasticMode");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyInstanceElasticModeResponse rsp = ModifyInstanceElasticModeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyInstanceElasticModeOutcome(rsp);
        else
            return ModifyInstanceElasticModeOutcome(o.GetError());
    }
    else
    {
        return ModifyInstanceElasticModeOutcome(outcome.GetError());
    }
}

void WafClient::ModifyInstanceElasticModeAsync(const ModifyInstanceElasticModeRequest& request, const ModifyInstanceElasticModeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyInstanceElasticModeRequest&;
    using Resp = ModifyInstanceElasticModeResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyInstanceElasticMode", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyInstanceElasticModeOutcomeCallable WafClient::ModifyInstanceElasticModeCallable(const ModifyInstanceElasticModeRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyInstanceElasticModeOutcome>>();
    ModifyInstanceElasticModeAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyInstanceElasticModeRequest&,
        ModifyInstanceElasticModeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyInstanceNameOutcome WafClient::ModifyInstanceName(const ModifyInstanceNameRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyInstanceName");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyInstanceNameResponse rsp = ModifyInstanceNameResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyInstanceNameOutcome(rsp);
        else
            return ModifyInstanceNameOutcome(o.GetError());
    }
    else
    {
        return ModifyInstanceNameOutcome(outcome.GetError());
    }
}

void WafClient::ModifyInstanceNameAsync(const ModifyInstanceNameRequest& request, const ModifyInstanceNameAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyInstanceNameRequest&;
    using Resp = ModifyInstanceNameResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyInstanceName", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyInstanceNameOutcomeCallable WafClient::ModifyInstanceNameCallable(const ModifyInstanceNameRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyInstanceNameOutcome>>();
    ModifyInstanceNameAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyInstanceNameRequest&,
        ModifyInstanceNameOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyInstanceQpsLimitOutcome WafClient::ModifyInstanceQpsLimit(const ModifyInstanceQpsLimitRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyInstanceQpsLimit");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyInstanceQpsLimitResponse rsp = ModifyInstanceQpsLimitResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyInstanceQpsLimitOutcome(rsp);
        else
            return ModifyInstanceQpsLimitOutcome(o.GetError());
    }
    else
    {
        return ModifyInstanceQpsLimitOutcome(outcome.GetError());
    }
}

void WafClient::ModifyInstanceQpsLimitAsync(const ModifyInstanceQpsLimitRequest& request, const ModifyInstanceQpsLimitAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyInstanceQpsLimitRequest&;
    using Resp = ModifyInstanceQpsLimitResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyInstanceQpsLimit", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyInstanceQpsLimitOutcomeCallable WafClient::ModifyInstanceQpsLimitCallable(const ModifyInstanceQpsLimitRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyInstanceQpsLimitOutcome>>();
    ModifyInstanceQpsLimitAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyInstanceQpsLimitRequest&,
        ModifyInstanceQpsLimitOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyInstanceRenewFlagOutcome WafClient::ModifyInstanceRenewFlag(const ModifyInstanceRenewFlagRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyInstanceRenewFlag");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyInstanceRenewFlagResponse rsp = ModifyInstanceRenewFlagResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyInstanceRenewFlagOutcome(rsp);
        else
            return ModifyInstanceRenewFlagOutcome(o.GetError());
    }
    else
    {
        return ModifyInstanceRenewFlagOutcome(outcome.GetError());
    }
}

void WafClient::ModifyInstanceRenewFlagAsync(const ModifyInstanceRenewFlagRequest& request, const ModifyInstanceRenewFlagAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyInstanceRenewFlagRequest&;
    using Resp = ModifyInstanceRenewFlagResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyInstanceRenewFlag", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyInstanceRenewFlagOutcomeCallable WafClient::ModifyInstanceRenewFlagCallable(const ModifyInstanceRenewFlagRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyInstanceRenewFlagOutcome>>();
    ModifyInstanceRenewFlagAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyInstanceRenewFlagRequest&,
        ModifyInstanceRenewFlagOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyIpAccessControlOutcome WafClient::ModifyIpAccessControl(const ModifyIpAccessControlRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyIpAccessControl");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyIpAccessControlResponse rsp = ModifyIpAccessControlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyIpAccessControlOutcome(rsp);
        else
            return ModifyIpAccessControlOutcome(o.GetError());
    }
    else
    {
        return ModifyIpAccessControlOutcome(outcome.GetError());
    }
}

void WafClient::ModifyIpAccessControlAsync(const ModifyIpAccessControlRequest& request, const ModifyIpAccessControlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyIpAccessControlRequest&;
    using Resp = ModifyIpAccessControlResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyIpAccessControl", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyIpAccessControlOutcomeCallable WafClient::ModifyIpAccessControlCallable(const ModifyIpAccessControlRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyIpAccessControlOutcome>>();
    ModifyIpAccessControlAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyIpAccessControlRequest&,
        ModifyIpAccessControlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyLLMContentRuleOutcome WafClient::ModifyLLMContentRule(const ModifyLLMContentRuleRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyLLMContentRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyLLMContentRuleResponse rsp = ModifyLLMContentRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyLLMContentRuleOutcome(rsp);
        else
            return ModifyLLMContentRuleOutcome(o.GetError());
    }
    else
    {
        return ModifyLLMContentRuleOutcome(outcome.GetError());
    }
}

void WafClient::ModifyLLMContentRuleAsync(const ModifyLLMContentRuleRequest& request, const ModifyLLMContentRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyLLMContentRuleRequest&;
    using Resp = ModifyLLMContentRuleResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyLLMContentRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyLLMContentRuleOutcomeCallable WafClient::ModifyLLMContentRuleCallable(const ModifyLLMContentRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyLLMContentRuleOutcome>>();
    ModifyLLMContentRuleAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyLLMContentRuleRequest&,
        ModifyLLMContentRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyLLMContentRuleStatusOutcome WafClient::ModifyLLMContentRuleStatus(const ModifyLLMContentRuleStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyLLMContentRuleStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyLLMContentRuleStatusResponse rsp = ModifyLLMContentRuleStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyLLMContentRuleStatusOutcome(rsp);
        else
            return ModifyLLMContentRuleStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyLLMContentRuleStatusOutcome(outcome.GetError());
    }
}

void WafClient::ModifyLLMContentRuleStatusAsync(const ModifyLLMContentRuleStatusRequest& request, const ModifyLLMContentRuleStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyLLMContentRuleStatusRequest&;
    using Resp = ModifyLLMContentRuleStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyLLMContentRuleStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyLLMContentRuleStatusOutcomeCallable WafClient::ModifyLLMContentRuleStatusCallable(const ModifyLLMContentRuleStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyLLMContentRuleStatusOutcome>>();
    ModifyLLMContentRuleStatusAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyLLMContentRuleStatusRequest&,
        ModifyLLMContentRuleStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyLLMKeywordLibraryOutcome WafClient::ModifyLLMKeywordLibrary(const ModifyLLMKeywordLibraryRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyLLMKeywordLibrary");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyLLMKeywordLibraryResponse rsp = ModifyLLMKeywordLibraryResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyLLMKeywordLibraryOutcome(rsp);
        else
            return ModifyLLMKeywordLibraryOutcome(o.GetError());
    }
    else
    {
        return ModifyLLMKeywordLibraryOutcome(outcome.GetError());
    }
}

void WafClient::ModifyLLMKeywordLibraryAsync(const ModifyLLMKeywordLibraryRequest& request, const ModifyLLMKeywordLibraryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyLLMKeywordLibraryRequest&;
    using Resp = ModifyLLMKeywordLibraryResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyLLMKeywordLibrary", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyLLMKeywordLibraryOutcomeCallable WafClient::ModifyLLMKeywordLibraryCallable(const ModifyLLMKeywordLibraryRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyLLMKeywordLibraryOutcome>>();
    ModifyLLMKeywordLibraryAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyLLMKeywordLibraryRequest&,
        ModifyLLMKeywordLibraryOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyLLMSdkAccessOutcome WafClient::ModifyLLMSdkAccess(const ModifyLLMSdkAccessRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyLLMSdkAccess");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyLLMSdkAccessResponse rsp = ModifyLLMSdkAccessResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyLLMSdkAccessOutcome(rsp);
        else
            return ModifyLLMSdkAccessOutcome(o.GetError());
    }
    else
    {
        return ModifyLLMSdkAccessOutcome(outcome.GetError());
    }
}

void WafClient::ModifyLLMSdkAccessAsync(const ModifyLLMSdkAccessRequest& request, const ModifyLLMSdkAccessAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyLLMSdkAccessRequest&;
    using Resp = ModifyLLMSdkAccessResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyLLMSdkAccess", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyLLMSdkAccessOutcomeCallable WafClient::ModifyLLMSdkAccessCallable(const ModifyLLMSdkAccessRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyLLMSdkAccessOutcome>>();
    ModifyLLMSdkAccessAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyLLMSdkAccessRequest&,
        ModifyLLMSdkAccessOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyLLMStatusOutcome WafClient::ModifyLLMStatus(const ModifyLLMStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyLLMStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyLLMStatusResponse rsp = ModifyLLMStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyLLMStatusOutcome(rsp);
        else
            return ModifyLLMStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyLLMStatusOutcome(outcome.GetError());
    }
}

void WafClient::ModifyLLMStatusAsync(const ModifyLLMStatusRequest& request, const ModifyLLMStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyLLMStatusRequest&;
    using Resp = ModifyLLMStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyLLMStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyLLMStatusOutcomeCallable WafClient::ModifyLLMStatusCallable(const ModifyLLMStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyLLMStatusOutcome>>();
    ModifyLLMStatusAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyLLMStatusRequest&,
        ModifyLLMStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyLLMWafDLPRuleOutcome WafClient::ModifyLLMWafDLPRule(const ModifyLLMWafDLPRuleRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyLLMWafDLPRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyLLMWafDLPRuleResponse rsp = ModifyLLMWafDLPRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyLLMWafDLPRuleOutcome(rsp);
        else
            return ModifyLLMWafDLPRuleOutcome(o.GetError());
    }
    else
    {
        return ModifyLLMWafDLPRuleOutcome(outcome.GetError());
    }
}

void WafClient::ModifyLLMWafDLPRuleAsync(const ModifyLLMWafDLPRuleRequest& request, const ModifyLLMWafDLPRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyLLMWafDLPRuleRequest&;
    using Resp = ModifyLLMWafDLPRuleResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyLLMWafDLPRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyLLMWafDLPRuleOutcomeCallable WafClient::ModifyLLMWafDLPRuleCallable(const ModifyLLMWafDLPRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyLLMWafDLPRuleOutcome>>();
    ModifyLLMWafDLPRuleAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyLLMWafDLPRuleRequest&,
        ModifyLLMWafDLPRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyLLMWafProtectRuleOutcome WafClient::ModifyLLMWafProtectRule(const ModifyLLMWafProtectRuleRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyLLMWafProtectRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyLLMWafProtectRuleResponse rsp = ModifyLLMWafProtectRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyLLMWafProtectRuleOutcome(rsp);
        else
            return ModifyLLMWafProtectRuleOutcome(o.GetError());
    }
    else
    {
        return ModifyLLMWafProtectRuleOutcome(outcome.GetError());
    }
}

void WafClient::ModifyLLMWafProtectRuleAsync(const ModifyLLMWafProtectRuleRequest& request, const ModifyLLMWafProtectRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyLLMWafProtectRuleRequest&;
    using Resp = ModifyLLMWafProtectRuleResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyLLMWafProtectRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyLLMWafProtectRuleOutcomeCallable WafClient::ModifyLLMWafProtectRuleCallable(const ModifyLLMWafProtectRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyLLMWafProtectRuleOutcome>>();
    ModifyLLMWafProtectRuleAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyLLMWafProtectRuleRequest&,
        ModifyLLMWafProtectRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyLLMWafToolCallRuleOutcome WafClient::ModifyLLMWafToolCallRule(const ModifyLLMWafToolCallRuleRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyLLMWafToolCallRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyLLMWafToolCallRuleResponse rsp = ModifyLLMWafToolCallRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyLLMWafToolCallRuleOutcome(rsp);
        else
            return ModifyLLMWafToolCallRuleOutcome(o.GetError());
    }
    else
    {
        return ModifyLLMWafToolCallRuleOutcome(outcome.GetError());
    }
}

void WafClient::ModifyLLMWafToolCallRuleAsync(const ModifyLLMWafToolCallRuleRequest& request, const ModifyLLMWafToolCallRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyLLMWafToolCallRuleRequest&;
    using Resp = ModifyLLMWafToolCallRuleResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyLLMWafToolCallRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyLLMWafToolCallRuleOutcomeCallable WafClient::ModifyLLMWafToolCallRuleCallable(const ModifyLLMWafToolCallRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyLLMWafToolCallRuleOutcome>>();
    ModifyLLMWafToolCallRuleAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyLLMWafToolCallRuleRequest&,
        ModifyLLMWafToolCallRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyModuleStatusOutcome WafClient::ModifyModuleStatus(const ModifyModuleStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyModuleStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyModuleStatusResponse rsp = ModifyModuleStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyModuleStatusOutcome(rsp);
        else
            return ModifyModuleStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyModuleStatusOutcome(outcome.GetError());
    }
}

void WafClient::ModifyModuleStatusAsync(const ModifyModuleStatusRequest& request, const ModifyModuleStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyModuleStatusRequest&;
    using Resp = ModifyModuleStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyModuleStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyModuleStatusOutcomeCallable WafClient::ModifyModuleStatusCallable(const ModifyModuleStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyModuleStatusOutcome>>();
    ModifyModuleStatusAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyModuleStatusRequest&,
        ModifyModuleStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyObjectOutcome WafClient::ModifyObject(const ModifyObjectRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyObject");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyObjectResponse rsp = ModifyObjectResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyObjectOutcome(rsp);
        else
            return ModifyObjectOutcome(o.GetError());
    }
    else
    {
        return ModifyObjectOutcome(outcome.GetError());
    }
}

void WafClient::ModifyObjectAsync(const ModifyObjectRequest& request, const ModifyObjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyObjectRequest&;
    using Resp = ModifyObjectResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyObject", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyObjectOutcomeCallable WafClient::ModifyObjectCallable(const ModifyObjectRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyObjectOutcome>>();
    ModifyObjectAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyObjectRequest&,
        ModifyObjectOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyObjectsOutcome WafClient::ModifyObjects(const ModifyObjectsRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyObjects");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyObjectsResponse rsp = ModifyObjectsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyObjectsOutcome(rsp);
        else
            return ModifyObjectsOutcome(o.GetError());
    }
    else
    {
        return ModifyObjectsOutcome(outcome.GetError());
    }
}

void WafClient::ModifyObjectsAsync(const ModifyObjectsRequest& request, const ModifyObjectsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyObjectsRequest&;
    using Resp = ModifyObjectsResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyObjects", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyObjectsOutcomeCallable WafClient::ModifyObjectsCallable(const ModifyObjectsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyObjectsOutcome>>();
    ModifyObjectsAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyObjectsRequest&,
        ModifyObjectsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyOwaspDomainUpdateStatusOutcome WafClient::ModifyOwaspDomainUpdateStatus(const ModifyOwaspDomainUpdateStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyOwaspDomainUpdateStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyOwaspDomainUpdateStatusResponse rsp = ModifyOwaspDomainUpdateStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyOwaspDomainUpdateStatusOutcome(rsp);
        else
            return ModifyOwaspDomainUpdateStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyOwaspDomainUpdateStatusOutcome(outcome.GetError());
    }
}

void WafClient::ModifyOwaspDomainUpdateStatusAsync(const ModifyOwaspDomainUpdateStatusRequest& request, const ModifyOwaspDomainUpdateStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyOwaspDomainUpdateStatusRequest&;
    using Resp = ModifyOwaspDomainUpdateStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyOwaspDomainUpdateStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyOwaspDomainUpdateStatusOutcomeCallable WafClient::ModifyOwaspDomainUpdateStatusCallable(const ModifyOwaspDomainUpdateStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyOwaspDomainUpdateStatusOutcome>>();
    ModifyOwaspDomainUpdateStatusAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyOwaspDomainUpdateStatusRequest&,
        ModifyOwaspDomainUpdateStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyOwaspRuleStatusOutcome WafClient::ModifyOwaspRuleStatus(const ModifyOwaspRuleStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyOwaspRuleStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyOwaspRuleStatusResponse rsp = ModifyOwaspRuleStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyOwaspRuleStatusOutcome(rsp);
        else
            return ModifyOwaspRuleStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyOwaspRuleStatusOutcome(outcome.GetError());
    }
}

void WafClient::ModifyOwaspRuleStatusAsync(const ModifyOwaspRuleStatusRequest& request, const ModifyOwaspRuleStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyOwaspRuleStatusRequest&;
    using Resp = ModifyOwaspRuleStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyOwaspRuleStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyOwaspRuleStatusOutcomeCallable WafClient::ModifyOwaspRuleStatusCallable(const ModifyOwaspRuleStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyOwaspRuleStatusOutcome>>();
    ModifyOwaspRuleStatusAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyOwaspRuleStatusRequest&,
        ModifyOwaspRuleStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyOwaspRuleTypeActionOutcome WafClient::ModifyOwaspRuleTypeAction(const ModifyOwaspRuleTypeActionRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyOwaspRuleTypeAction");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyOwaspRuleTypeActionResponse rsp = ModifyOwaspRuleTypeActionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyOwaspRuleTypeActionOutcome(rsp);
        else
            return ModifyOwaspRuleTypeActionOutcome(o.GetError());
    }
    else
    {
        return ModifyOwaspRuleTypeActionOutcome(outcome.GetError());
    }
}

void WafClient::ModifyOwaspRuleTypeActionAsync(const ModifyOwaspRuleTypeActionRequest& request, const ModifyOwaspRuleTypeActionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyOwaspRuleTypeActionRequest&;
    using Resp = ModifyOwaspRuleTypeActionResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyOwaspRuleTypeAction", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyOwaspRuleTypeActionOutcomeCallable WafClient::ModifyOwaspRuleTypeActionCallable(const ModifyOwaspRuleTypeActionRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyOwaspRuleTypeActionOutcome>>();
    ModifyOwaspRuleTypeActionAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyOwaspRuleTypeActionRequest&,
        ModifyOwaspRuleTypeActionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyOwaspRuleTypeLevelOutcome WafClient::ModifyOwaspRuleTypeLevel(const ModifyOwaspRuleTypeLevelRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyOwaspRuleTypeLevel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyOwaspRuleTypeLevelResponse rsp = ModifyOwaspRuleTypeLevelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyOwaspRuleTypeLevelOutcome(rsp);
        else
            return ModifyOwaspRuleTypeLevelOutcome(o.GetError());
    }
    else
    {
        return ModifyOwaspRuleTypeLevelOutcome(outcome.GetError());
    }
}

void WafClient::ModifyOwaspRuleTypeLevelAsync(const ModifyOwaspRuleTypeLevelRequest& request, const ModifyOwaspRuleTypeLevelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyOwaspRuleTypeLevelRequest&;
    using Resp = ModifyOwaspRuleTypeLevelResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyOwaspRuleTypeLevel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyOwaspRuleTypeLevelOutcomeCallable WafClient::ModifyOwaspRuleTypeLevelCallable(const ModifyOwaspRuleTypeLevelRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyOwaspRuleTypeLevelOutcome>>();
    ModifyOwaspRuleTypeLevelAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyOwaspRuleTypeLevelRequest&,
        ModifyOwaspRuleTypeLevelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyOwaspRuleTypeStatusOutcome WafClient::ModifyOwaspRuleTypeStatus(const ModifyOwaspRuleTypeStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyOwaspRuleTypeStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyOwaspRuleTypeStatusResponse rsp = ModifyOwaspRuleTypeStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyOwaspRuleTypeStatusOutcome(rsp);
        else
            return ModifyOwaspRuleTypeStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyOwaspRuleTypeStatusOutcome(outcome.GetError());
    }
}

void WafClient::ModifyOwaspRuleTypeStatusAsync(const ModifyOwaspRuleTypeStatusRequest& request, const ModifyOwaspRuleTypeStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyOwaspRuleTypeStatusRequest&;
    using Resp = ModifyOwaspRuleTypeStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyOwaspRuleTypeStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyOwaspRuleTypeStatusOutcomeCallable WafClient::ModifyOwaspRuleTypeStatusCallable(const ModifyOwaspRuleTypeStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyOwaspRuleTypeStatusOutcome>>();
    ModifyOwaspRuleTypeStatusAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyOwaspRuleTypeStatusRequest&,
        ModifyOwaspRuleTypeStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyOwaspWhiteRuleOutcome WafClient::ModifyOwaspWhiteRule(const ModifyOwaspWhiteRuleRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyOwaspWhiteRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyOwaspWhiteRuleResponse rsp = ModifyOwaspWhiteRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyOwaspWhiteRuleOutcome(rsp);
        else
            return ModifyOwaspWhiteRuleOutcome(o.GetError());
    }
    else
    {
        return ModifyOwaspWhiteRuleOutcome(outcome.GetError());
    }
}

void WafClient::ModifyOwaspWhiteRuleAsync(const ModifyOwaspWhiteRuleRequest& request, const ModifyOwaspWhiteRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyOwaspWhiteRuleRequest&;
    using Resp = ModifyOwaspWhiteRuleResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyOwaspWhiteRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyOwaspWhiteRuleOutcomeCallable WafClient::ModifyOwaspWhiteRuleCallable(const ModifyOwaspWhiteRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyOwaspWhiteRuleOutcome>>();
    ModifyOwaspWhiteRuleAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyOwaspWhiteRuleRequest&,
        ModifyOwaspWhiteRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyProtectGroupOutcome WafClient::ModifyProtectGroup(const ModifyProtectGroupRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyProtectGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyProtectGroupResponse rsp = ModifyProtectGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyProtectGroupOutcome(rsp);
        else
            return ModifyProtectGroupOutcome(o.GetError());
    }
    else
    {
        return ModifyProtectGroupOutcome(outcome.GetError());
    }
}

void WafClient::ModifyProtectGroupAsync(const ModifyProtectGroupRequest& request, const ModifyProtectGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyProtectGroupRequest&;
    using Resp = ModifyProtectGroupResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyProtectGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyProtectGroupOutcomeCallable WafClient::ModifyProtectGroupCallable(const ModifyProtectGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyProtectGroupOutcome>>();
    ModifyProtectGroupAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyProtectGroupRequest&,
        ModifyProtectGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyProtectionLevelOutcome WafClient::ModifyProtectionLevel(const ModifyProtectionLevelRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyProtectionLevel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyProtectionLevelResponse rsp = ModifyProtectionLevelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyProtectionLevelOutcome(rsp);
        else
            return ModifyProtectionLevelOutcome(o.GetError());
    }
    else
    {
        return ModifyProtectionLevelOutcome(outcome.GetError());
    }
}

void WafClient::ModifyProtectionLevelAsync(const ModifyProtectionLevelRequest& request, const ModifyProtectionLevelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyProtectionLevelRequest&;
    using Resp = ModifyProtectionLevelResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyProtectionLevel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyProtectionLevelOutcomeCallable WafClient::ModifyProtectionLevelCallable(const ModifyProtectionLevelRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyProtectionLevelOutcome>>();
    ModifyProtectionLevelAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyProtectionLevelRequest&,
        ModifyProtectionLevelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyProtectionStatusOutcome WafClient::ModifyProtectionStatus(const ModifyProtectionStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyProtectionStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyProtectionStatusResponse rsp = ModifyProtectionStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyProtectionStatusOutcome(rsp);
        else
            return ModifyProtectionStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyProtectionStatusOutcome(outcome.GetError());
    }
}

void WafClient::ModifyProtectionStatusAsync(const ModifyProtectionStatusRequest& request, const ModifyProtectionStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyProtectionStatusRequest&;
    using Resp = ModifyProtectionStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyProtectionStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyProtectionStatusOutcomeCallable WafClient::ModifyProtectionStatusCallable(const ModifyProtectionStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyProtectionStatusOutcome>>();
    ModifyProtectionStatusAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyProtectionStatusRequest&,
        ModifyProtectionStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifySpartaProtectionOutcome WafClient::ModifySpartaProtection(const ModifySpartaProtectionRequest &request)
{
    auto outcome = MakeRequest(request, "ModifySpartaProtection");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifySpartaProtectionResponse rsp = ModifySpartaProtectionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifySpartaProtectionOutcome(rsp);
        else
            return ModifySpartaProtectionOutcome(o.GetError());
    }
    else
    {
        return ModifySpartaProtectionOutcome(outcome.GetError());
    }
}

void WafClient::ModifySpartaProtectionAsync(const ModifySpartaProtectionRequest& request, const ModifySpartaProtectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifySpartaProtectionRequest&;
    using Resp = ModifySpartaProtectionResponse;

    DoRequestAsync<Req, Resp>(
        "ModifySpartaProtection", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifySpartaProtectionOutcomeCallable WafClient::ModifySpartaProtectionCallable(const ModifySpartaProtectionRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifySpartaProtectionOutcome>>();
    ModifySpartaProtectionAsync(
    request,
    [prom](
        const WafClient*,
        const ModifySpartaProtectionRequest&,
        ModifySpartaProtectionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifySpartaProtectionModeOutcome WafClient::ModifySpartaProtectionMode(const ModifySpartaProtectionModeRequest &request)
{
    auto outcome = MakeRequest(request, "ModifySpartaProtectionMode");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifySpartaProtectionModeResponse rsp = ModifySpartaProtectionModeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifySpartaProtectionModeOutcome(rsp);
        else
            return ModifySpartaProtectionModeOutcome(o.GetError());
    }
    else
    {
        return ModifySpartaProtectionModeOutcome(outcome.GetError());
    }
}

void WafClient::ModifySpartaProtectionModeAsync(const ModifySpartaProtectionModeRequest& request, const ModifySpartaProtectionModeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifySpartaProtectionModeRequest&;
    using Resp = ModifySpartaProtectionModeResponse;

    DoRequestAsync<Req, Resp>(
        "ModifySpartaProtectionMode", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifySpartaProtectionModeOutcomeCallable WafClient::ModifySpartaProtectionModeCallable(const ModifySpartaProtectionModeRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifySpartaProtectionModeOutcome>>();
    ModifySpartaProtectionModeAsync(
    request,
    [prom](
        const WafClient*,
        const ModifySpartaProtectionModeRequest&,
        ModifySpartaProtectionModeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyUserLevelOutcome WafClient::ModifyUserLevel(const ModifyUserLevelRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyUserLevel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyUserLevelResponse rsp = ModifyUserLevelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyUserLevelOutcome(rsp);
        else
            return ModifyUserLevelOutcome(o.GetError());
    }
    else
    {
        return ModifyUserLevelOutcome(outcome.GetError());
    }
}

void WafClient::ModifyUserLevelAsync(const ModifyUserLevelRequest& request, const ModifyUserLevelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyUserLevelRequest&;
    using Resp = ModifyUserLevelResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyUserLevel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyUserLevelOutcomeCallable WafClient::ModifyUserLevelCallable(const ModifyUserLevelRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyUserLevelOutcome>>();
    ModifyUserLevelAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyUserLevelRequest&,
        ModifyUserLevelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyUserSignatureClassOutcome WafClient::ModifyUserSignatureClass(const ModifyUserSignatureClassRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyUserSignatureClass");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyUserSignatureClassResponse rsp = ModifyUserSignatureClassResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyUserSignatureClassOutcome(rsp);
        else
            return ModifyUserSignatureClassOutcome(o.GetError());
    }
    else
    {
        return ModifyUserSignatureClassOutcome(outcome.GetError());
    }
}

void WafClient::ModifyUserSignatureClassAsync(const ModifyUserSignatureClassRequest& request, const ModifyUserSignatureClassAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyUserSignatureClassRequest&;
    using Resp = ModifyUserSignatureClassResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyUserSignatureClass", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyUserSignatureClassOutcomeCallable WafClient::ModifyUserSignatureClassCallable(const ModifyUserSignatureClassRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyUserSignatureClassOutcome>>();
    ModifyUserSignatureClassAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyUserSignatureClassRequest&,
        ModifyUserSignatureClassOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyUserSignatureRuleOutcome WafClient::ModifyUserSignatureRule(const ModifyUserSignatureRuleRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyUserSignatureRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyUserSignatureRuleResponse rsp = ModifyUserSignatureRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyUserSignatureRuleOutcome(rsp);
        else
            return ModifyUserSignatureRuleOutcome(o.GetError());
    }
    else
    {
        return ModifyUserSignatureRuleOutcome(outcome.GetError());
    }
}

void WafClient::ModifyUserSignatureRuleAsync(const ModifyUserSignatureRuleRequest& request, const ModifyUserSignatureRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyUserSignatureRuleRequest&;
    using Resp = ModifyUserSignatureRuleResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyUserSignatureRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyUserSignatureRuleOutcomeCallable WafClient::ModifyUserSignatureRuleCallable(const ModifyUserSignatureRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyUserSignatureRuleOutcome>>();
    ModifyUserSignatureRuleAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyUserSignatureRuleRequest&,
        ModifyUserSignatureRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyUserSignatureRuleV2Outcome WafClient::ModifyUserSignatureRuleV2(const ModifyUserSignatureRuleV2Request &request)
{
    auto outcome = MakeRequest(request, "ModifyUserSignatureRuleV2");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyUserSignatureRuleV2Response rsp = ModifyUserSignatureRuleV2Response();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyUserSignatureRuleV2Outcome(rsp);
        else
            return ModifyUserSignatureRuleV2Outcome(o.GetError());
    }
    else
    {
        return ModifyUserSignatureRuleV2Outcome(outcome.GetError());
    }
}

void WafClient::ModifyUserSignatureRuleV2Async(const ModifyUserSignatureRuleV2Request& request, const ModifyUserSignatureRuleV2AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyUserSignatureRuleV2Request&;
    using Resp = ModifyUserSignatureRuleV2Response;

    DoRequestAsync<Req, Resp>(
        "ModifyUserSignatureRuleV2", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyUserSignatureRuleV2OutcomeCallable WafClient::ModifyUserSignatureRuleV2Callable(const ModifyUserSignatureRuleV2Request &request)
{
    const auto prom = std::make_shared<std::promise<ModifyUserSignatureRuleV2Outcome>>();
    ModifyUserSignatureRuleV2Async(
    request,
    [prom](
        const WafClient*,
        const ModifyUserSignatureRuleV2Request&,
        ModifyUserSignatureRuleV2Outcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyWafAutoDenyRulesOutcome WafClient::ModifyWafAutoDenyRules(const ModifyWafAutoDenyRulesRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyWafAutoDenyRules");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyWafAutoDenyRulesResponse rsp = ModifyWafAutoDenyRulesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyWafAutoDenyRulesOutcome(rsp);
        else
            return ModifyWafAutoDenyRulesOutcome(o.GetError());
    }
    else
    {
        return ModifyWafAutoDenyRulesOutcome(outcome.GetError());
    }
}

void WafClient::ModifyWafAutoDenyRulesAsync(const ModifyWafAutoDenyRulesRequest& request, const ModifyWafAutoDenyRulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyWafAutoDenyRulesRequest&;
    using Resp = ModifyWafAutoDenyRulesResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyWafAutoDenyRules", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyWafAutoDenyRulesOutcomeCallable WafClient::ModifyWafAutoDenyRulesCallable(const ModifyWafAutoDenyRulesRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyWafAutoDenyRulesOutcome>>();
    ModifyWafAutoDenyRulesAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyWafAutoDenyRulesRequest&,
        ModifyWafAutoDenyRulesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyWafThreatenIntelligenceOutcome WafClient::ModifyWafThreatenIntelligence(const ModifyWafThreatenIntelligenceRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyWafThreatenIntelligence");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyWafThreatenIntelligenceResponse rsp = ModifyWafThreatenIntelligenceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyWafThreatenIntelligenceOutcome(rsp);
        else
            return ModifyWafThreatenIntelligenceOutcome(o.GetError());
    }
    else
    {
        return ModifyWafThreatenIntelligenceOutcome(outcome.GetError());
    }
}

void WafClient::ModifyWafThreatenIntelligenceAsync(const ModifyWafThreatenIntelligenceRequest& request, const ModifyWafThreatenIntelligenceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyWafThreatenIntelligenceRequest&;
    using Resp = ModifyWafThreatenIntelligenceResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyWafThreatenIntelligence", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyWafThreatenIntelligenceOutcomeCallable WafClient::ModifyWafThreatenIntelligenceCallable(const ModifyWafThreatenIntelligenceRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyWafThreatenIntelligenceOutcome>>();
    ModifyWafThreatenIntelligenceAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyWafThreatenIntelligenceRequest&,
        ModifyWafThreatenIntelligenceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::ModifyWebshellStatusOutcome WafClient::ModifyWebshellStatus(const ModifyWebshellStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyWebshellStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyWebshellStatusResponse rsp = ModifyWebshellStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyWebshellStatusOutcome(rsp);
        else
            return ModifyWebshellStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyWebshellStatusOutcome(outcome.GetError());
    }
}

void WafClient::ModifyWebshellStatusAsync(const ModifyWebshellStatusRequest& request, const ModifyWebshellStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyWebshellStatusRequest&;
    using Resp = ModifyWebshellStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyWebshellStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::ModifyWebshellStatusOutcomeCallable WafClient::ModifyWebshellStatusCallable(const ModifyWebshellStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyWebshellStatusOutcome>>();
    ModifyWebshellStatusAsync(
    request,
    [prom](
        const WafClient*,
        const ModifyWebshellStatusRequest&,
        ModifyWebshellStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::PostAttackDownloadTaskOutcome WafClient::PostAttackDownloadTask(const PostAttackDownloadTaskRequest &request)
{
    auto outcome = MakeRequest(request, "PostAttackDownloadTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        PostAttackDownloadTaskResponse rsp = PostAttackDownloadTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return PostAttackDownloadTaskOutcome(rsp);
        else
            return PostAttackDownloadTaskOutcome(o.GetError());
    }
    else
    {
        return PostAttackDownloadTaskOutcome(outcome.GetError());
    }
}

void WafClient::PostAttackDownloadTaskAsync(const PostAttackDownloadTaskRequest& request, const PostAttackDownloadTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const PostAttackDownloadTaskRequest&;
    using Resp = PostAttackDownloadTaskResponse;

    DoRequestAsync<Req, Resp>(
        "PostAttackDownloadTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::PostAttackDownloadTaskOutcomeCallable WafClient::PostAttackDownloadTaskCallable(const PostAttackDownloadTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<PostAttackDownloadTaskOutcome>>();
    PostAttackDownloadTaskAsync(
    request,
    [prom](
        const WafClient*,
        const PostAttackDownloadTaskRequest&,
        PostAttackDownloadTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::QueryBypassAllStatusOutcome WafClient::QueryBypassAllStatus(const QueryBypassAllStatusRequest &request)
{
    auto outcome = MakeRequest(request, "QueryBypassAllStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        QueryBypassAllStatusResponse rsp = QueryBypassAllStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return QueryBypassAllStatusOutcome(rsp);
        else
            return QueryBypassAllStatusOutcome(o.GetError());
    }
    else
    {
        return QueryBypassAllStatusOutcome(outcome.GetError());
    }
}

void WafClient::QueryBypassAllStatusAsync(const QueryBypassAllStatusRequest& request, const QueryBypassAllStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const QueryBypassAllStatusRequest&;
    using Resp = QueryBypassAllStatusResponse;

    DoRequestAsync<Req, Resp>(
        "QueryBypassAllStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::QueryBypassAllStatusOutcomeCallable WafClient::QueryBypassAllStatusCallable(const QueryBypassAllStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<QueryBypassAllStatusOutcome>>();
    QueryBypassAllStatusAsync(
    request,
    [prom](
        const WafClient*,
        const QueryBypassAllStatusRequest&,
        QueryBypassAllStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::QueryClientMsgOutcome WafClient::QueryClientMsg(const QueryClientMsgRequest &request)
{
    auto outcome = MakeRequest(request, "QueryClientMsg");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        QueryClientMsgResponse rsp = QueryClientMsgResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return QueryClientMsgOutcome(rsp);
        else
            return QueryClientMsgOutcome(o.GetError());
    }
    else
    {
        return QueryClientMsgOutcome(outcome.GetError());
    }
}

void WafClient::QueryClientMsgAsync(const QueryClientMsgRequest& request, const QueryClientMsgAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const QueryClientMsgRequest&;
    using Resp = QueryClientMsgResponse;

    DoRequestAsync<Req, Resp>(
        "QueryClientMsg", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::QueryClientMsgOutcomeCallable WafClient::QueryClientMsgCallable(const QueryClientMsgRequest &request)
{
    const auto prom = std::make_shared<std::promise<QueryClientMsgOutcome>>();
    QueryClientMsgAsync(
    request,
    [prom](
        const WafClient*,
        const QueryClientMsgRequest&,
        QueryClientMsgOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::RefreshAccessCheckResultOutcome WafClient::RefreshAccessCheckResult(const RefreshAccessCheckResultRequest &request)
{
    auto outcome = MakeRequest(request, "RefreshAccessCheckResult");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RefreshAccessCheckResultResponse rsp = RefreshAccessCheckResultResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RefreshAccessCheckResultOutcome(rsp);
        else
            return RefreshAccessCheckResultOutcome(o.GetError());
    }
    else
    {
        return RefreshAccessCheckResultOutcome(outcome.GetError());
    }
}

void WafClient::RefreshAccessCheckResultAsync(const RefreshAccessCheckResultRequest& request, const RefreshAccessCheckResultAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RefreshAccessCheckResultRequest&;
    using Resp = RefreshAccessCheckResultResponse;

    DoRequestAsync<Req, Resp>(
        "RefreshAccessCheckResult", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::RefreshAccessCheckResultOutcomeCallable WafClient::RefreshAccessCheckResultCallable(const RefreshAccessCheckResultRequest &request)
{
    const auto prom = std::make_shared<std::promise<RefreshAccessCheckResultOutcome>>();
    RefreshAccessCheckResultAsync(
    request,
    [prom](
        const WafClient*,
        const RefreshAccessCheckResultRequest&,
        RefreshAccessCheckResultOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::RemoveBypassAllRuleOutcome WafClient::RemoveBypassAllRule(const RemoveBypassAllRuleRequest &request)
{
    auto outcome = MakeRequest(request, "RemoveBypassAllRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RemoveBypassAllRuleResponse rsp = RemoveBypassAllRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RemoveBypassAllRuleOutcome(rsp);
        else
            return RemoveBypassAllRuleOutcome(o.GetError());
    }
    else
    {
        return RemoveBypassAllRuleOutcome(outcome.GetError());
    }
}

void WafClient::RemoveBypassAllRuleAsync(const RemoveBypassAllRuleRequest& request, const RemoveBypassAllRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RemoveBypassAllRuleRequest&;
    using Resp = RemoveBypassAllRuleResponse;

    DoRequestAsync<Req, Resp>(
        "RemoveBypassAllRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::RemoveBypassAllRuleOutcomeCallable WafClient::RemoveBypassAllRuleCallable(const RemoveBypassAllRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<RemoveBypassAllRuleOutcome>>();
    RemoveBypassAllRuleAsync(
    request,
    [prom](
        const WafClient*,
        const RemoveBypassAllRuleRequest&,
        RemoveBypassAllRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::SearchAccessLogOutcome WafClient::SearchAccessLog(const SearchAccessLogRequest &request)
{
    auto outcome = MakeRequest(request, "SearchAccessLog");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        SearchAccessLogResponse rsp = SearchAccessLogResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return SearchAccessLogOutcome(rsp);
        else
            return SearchAccessLogOutcome(o.GetError());
    }
    else
    {
        return SearchAccessLogOutcome(outcome.GetError());
    }
}

void WafClient::SearchAccessLogAsync(const SearchAccessLogRequest& request, const SearchAccessLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const SearchAccessLogRequest&;
    using Resp = SearchAccessLogResponse;

    DoRequestAsync<Req, Resp>(
        "SearchAccessLog", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::SearchAccessLogOutcomeCallable WafClient::SearchAccessLogCallable(const SearchAccessLogRequest &request)
{
    const auto prom = std::make_shared<std::promise<SearchAccessLogOutcome>>();
    SearchAccessLogAsync(
    request,
    [prom](
        const WafClient*,
        const SearchAccessLogRequest&,
        SearchAccessLogOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::SearchAttackLogOutcome WafClient::SearchAttackLog(const SearchAttackLogRequest &request)
{
    auto outcome = MakeRequest(request, "SearchAttackLog");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        SearchAttackLogResponse rsp = SearchAttackLogResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return SearchAttackLogOutcome(rsp);
        else
            return SearchAttackLogOutcome(o.GetError());
    }
    else
    {
        return SearchAttackLogOutcome(outcome.GetError());
    }
}

void WafClient::SearchAttackLogAsync(const SearchAttackLogRequest& request, const SearchAttackLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const SearchAttackLogRequest&;
    using Resp = SearchAttackLogResponse;

    DoRequestAsync<Req, Resp>(
        "SearchAttackLog", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::SearchAttackLogOutcomeCallable WafClient::SearchAttackLogCallable(const SearchAttackLogRequest &request)
{
    const auto prom = std::make_shared<std::promise<SearchAttackLogOutcome>>();
    SearchAttackLogAsync(
    request,
    [prom](
        const WafClient*,
        const SearchAttackLogRequest&,
        SearchAttackLogOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::SearchLogOutcome WafClient::SearchLog(const SearchLogRequest &request)
{
    auto outcome = MakeRequest(request, "SearchLog");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        SearchLogResponse rsp = SearchLogResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return SearchLogOutcome(rsp);
        else
            return SearchLogOutcome(o.GetError());
    }
    else
    {
        return SearchLogOutcome(outcome.GetError());
    }
}

void WafClient::SearchLogAsync(const SearchLogRequest& request, const SearchLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const SearchLogRequest&;
    using Resp = SearchLogResponse;

    DoRequestAsync<Req, Resp>(
        "SearchLog", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::SearchLogOutcomeCallable WafClient::SearchLogCallable(const SearchLogRequest &request)
{
    const auto prom = std::make_shared<std::promise<SearchLogOutcome>>();
    SearchLogAsync(
    request,
    [prom](
        const WafClient*,
        const SearchLogRequest&,
        SearchLogOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::SwitchDomainRulesOutcome WafClient::SwitchDomainRules(const SwitchDomainRulesRequest &request)
{
    auto outcome = MakeRequest(request, "SwitchDomainRules");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        SwitchDomainRulesResponse rsp = SwitchDomainRulesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return SwitchDomainRulesOutcome(rsp);
        else
            return SwitchDomainRulesOutcome(o.GetError());
    }
    else
    {
        return SwitchDomainRulesOutcome(outcome.GetError());
    }
}

void WafClient::SwitchDomainRulesAsync(const SwitchDomainRulesRequest& request, const SwitchDomainRulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const SwitchDomainRulesRequest&;
    using Resp = SwitchDomainRulesResponse;

    DoRequestAsync<Req, Resp>(
        "SwitchDomainRules", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::SwitchDomainRulesOutcomeCallable WafClient::SwitchDomainRulesCallable(const SwitchDomainRulesRequest &request)
{
    const auto prom = std::make_shared<std::promise<SwitchDomainRulesOutcome>>();
    SwitchDomainRulesAsync(
    request,
    [prom](
        const WafClient*,
        const SwitchDomainRulesRequest&,
        SwitchDomainRulesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::SwitchElasticModeOutcome WafClient::SwitchElasticMode(const SwitchElasticModeRequest &request)
{
    auto outcome = MakeRequest(request, "SwitchElasticMode");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        SwitchElasticModeResponse rsp = SwitchElasticModeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return SwitchElasticModeOutcome(rsp);
        else
            return SwitchElasticModeOutcome(o.GetError());
    }
    else
    {
        return SwitchElasticModeOutcome(outcome.GetError());
    }
}

void WafClient::SwitchElasticModeAsync(const SwitchElasticModeRequest& request, const SwitchElasticModeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const SwitchElasticModeRequest&;
    using Resp = SwitchElasticModeResponse;

    DoRequestAsync<Req, Resp>(
        "SwitchElasticMode", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::SwitchElasticModeOutcomeCallable WafClient::SwitchElasticModeCallable(const SwitchElasticModeRequest &request)
{
    const auto prom = std::make_shared<std::promise<SwitchElasticModeOutcome>>();
    SwitchElasticModeAsync(
    request,
    [prom](
        const WafClient*,
        const SwitchElasticModeRequest&,
        SwitchElasticModeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::UpdateProtectionModesOutcome WafClient::UpdateProtectionModes(const UpdateProtectionModesRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateProtectionModes");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateProtectionModesResponse rsp = UpdateProtectionModesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateProtectionModesOutcome(rsp);
        else
            return UpdateProtectionModesOutcome(o.GetError());
    }
    else
    {
        return UpdateProtectionModesOutcome(outcome.GetError());
    }
}

void WafClient::UpdateProtectionModesAsync(const UpdateProtectionModesRequest& request, const UpdateProtectionModesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateProtectionModesRequest&;
    using Resp = UpdateProtectionModesResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateProtectionModes", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::UpdateProtectionModesOutcomeCallable WafClient::UpdateProtectionModesCallable(const UpdateProtectionModesRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateProtectionModesOutcome>>();
    UpdateProtectionModesAsync(
    request,
    [prom](
        const WafClient*,
        const UpdateProtectionModesRequest&,
        UpdateProtectionModesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::UpdateRateLimitV2Outcome WafClient::UpdateRateLimitV2(const UpdateRateLimitV2Request &request)
{
    auto outcome = MakeRequest(request, "UpdateRateLimitV2");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateRateLimitV2Response rsp = UpdateRateLimitV2Response();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateRateLimitV2Outcome(rsp);
        else
            return UpdateRateLimitV2Outcome(o.GetError());
    }
    else
    {
        return UpdateRateLimitV2Outcome(outcome.GetError());
    }
}

void WafClient::UpdateRateLimitV2Async(const UpdateRateLimitV2Request& request, const UpdateRateLimitV2AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateRateLimitV2Request&;
    using Resp = UpdateRateLimitV2Response;

    DoRequestAsync<Req, Resp>(
        "UpdateRateLimitV2", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::UpdateRateLimitV2OutcomeCallable WafClient::UpdateRateLimitV2Callable(const UpdateRateLimitV2Request &request)
{
    const auto prom = std::make_shared<std::promise<UpdateRateLimitV2Outcome>>();
    UpdateRateLimitV2Async(
    request,
    [prom](
        const WafClient*,
        const UpdateRateLimitV2Request&,
        UpdateRateLimitV2Outcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::UploadSkillSecScanOutcome WafClient::UploadSkillSecScan(const UploadSkillSecScanRequest &request)
{
    auto outcome = MakeRequest(request, "UploadSkillSecScan");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UploadSkillSecScanResponse rsp = UploadSkillSecScanResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UploadSkillSecScanOutcome(rsp);
        else
            return UploadSkillSecScanOutcome(o.GetError());
    }
    else
    {
        return UploadSkillSecScanOutcome(outcome.GetError());
    }
}

void WafClient::UploadSkillSecScanAsync(const UploadSkillSecScanRequest& request, const UploadSkillSecScanAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UploadSkillSecScanRequest&;
    using Resp = UploadSkillSecScanResponse;

    DoRequestAsync<Req, Resp>(
        "UploadSkillSecScan", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::UploadSkillSecScanOutcomeCallable WafClient::UploadSkillSecScanCallable(const UploadSkillSecScanRequest &request)
{
    const auto prom = std::make_shared<std::promise<UploadSkillSecScanOutcome>>();
    UploadSkillSecScanAsync(
    request,
    [prom](
        const WafClient*,
        const UploadSkillSecScanRequest&,
        UploadSkillSecScanOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::UpsertCCAutoStatusOutcome WafClient::UpsertCCAutoStatus(const UpsertCCAutoStatusRequest &request)
{
    auto outcome = MakeRequest(request, "UpsertCCAutoStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpsertCCAutoStatusResponse rsp = UpsertCCAutoStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpsertCCAutoStatusOutcome(rsp);
        else
            return UpsertCCAutoStatusOutcome(o.GetError());
    }
    else
    {
        return UpsertCCAutoStatusOutcome(outcome.GetError());
    }
}

void WafClient::UpsertCCAutoStatusAsync(const UpsertCCAutoStatusRequest& request, const UpsertCCAutoStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpsertCCAutoStatusRequest&;
    using Resp = UpsertCCAutoStatusResponse;

    DoRequestAsync<Req, Resp>(
        "UpsertCCAutoStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::UpsertCCAutoStatusOutcomeCallable WafClient::UpsertCCAutoStatusCallable(const UpsertCCAutoStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpsertCCAutoStatusOutcome>>();
    UpsertCCAutoStatusAsync(
    request,
    [prom](
        const WafClient*,
        const UpsertCCAutoStatusRequest&,
        UpsertCCAutoStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::UpsertCCRuleOutcome WafClient::UpsertCCRule(const UpsertCCRuleRequest &request)
{
    auto outcome = MakeRequest(request, "UpsertCCRule");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpsertCCRuleResponse rsp = UpsertCCRuleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpsertCCRuleOutcome(rsp);
        else
            return UpsertCCRuleOutcome(o.GetError());
    }
    else
    {
        return UpsertCCRuleOutcome(outcome.GetError());
    }
}

void WafClient::UpsertCCRuleAsync(const UpsertCCRuleRequest& request, const UpsertCCRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpsertCCRuleRequest&;
    using Resp = UpsertCCRuleResponse;

    DoRequestAsync<Req, Resp>(
        "UpsertCCRule", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::UpsertCCRuleOutcomeCallable WafClient::UpsertCCRuleCallable(const UpsertCCRuleRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpsertCCRuleOutcome>>();
    UpsertCCRuleAsync(
    request,
    [prom](
        const WafClient*,
        const UpsertCCRuleRequest&,
        UpsertCCRuleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::UpsertIpAccessControlOutcome WafClient::UpsertIpAccessControl(const UpsertIpAccessControlRequest &request)
{
    auto outcome = MakeRequest(request, "UpsertIpAccessControl");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpsertIpAccessControlResponse rsp = UpsertIpAccessControlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpsertIpAccessControlOutcome(rsp);
        else
            return UpsertIpAccessControlOutcome(o.GetError());
    }
    else
    {
        return UpsertIpAccessControlOutcome(outcome.GetError());
    }
}

void WafClient::UpsertIpAccessControlAsync(const UpsertIpAccessControlRequest& request, const UpsertIpAccessControlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpsertIpAccessControlRequest&;
    using Resp = UpsertIpAccessControlResponse;

    DoRequestAsync<Req, Resp>(
        "UpsertIpAccessControl", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::UpsertIpAccessControlOutcomeCallable WafClient::UpsertIpAccessControlCallable(const UpsertIpAccessControlRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpsertIpAccessControlOutcome>>();
    UpsertIpAccessControlAsync(
    request,
    [prom](
        const WafClient*,
        const UpsertIpAccessControlRequest&,
        UpsertIpAccessControlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WafClient::UpsertSessionOutcome WafClient::UpsertSession(const UpsertSessionRequest &request)
{
    auto outcome = MakeRequest(request, "UpsertSession");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpsertSessionResponse rsp = UpsertSessionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpsertSessionOutcome(rsp);
        else
            return UpsertSessionOutcome(o.GetError());
    }
    else
    {
        return UpsertSessionOutcome(outcome.GetError());
    }
}

void WafClient::UpsertSessionAsync(const UpsertSessionRequest& request, const UpsertSessionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpsertSessionRequest&;
    using Resp = UpsertSessionResponse;

    DoRequestAsync<Req, Resp>(
        "UpsertSession", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WafClient::UpsertSessionOutcomeCallable WafClient::UpsertSessionCallable(const UpsertSessionRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpsertSessionOutcome>>();
    UpsertSessionAsync(
    request,
    [prom](
        const WafClient*,
        const UpsertSessionRequest&,
        UpsertSessionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

