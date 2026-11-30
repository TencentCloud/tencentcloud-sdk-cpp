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

#include <tencentcloud/tokenhub/v20260322/TokenhubClient.h>
#include <tencentcloud/core/Executor.h>
#include <tencentcloud/core/Runnable.h>

using namespace TencentCloud;
using namespace TencentCloud::Tokenhub::V20260322;
using namespace TencentCloud::Tokenhub::V20260322::Model;
using namespace std;

namespace
{
    const string VERSION = "2026-03-22";
    const string ENDPOINT = "tokenhub.tencentcloudapi.com";
}

TokenhubClient::TokenhubClient(const Credential &credential, const string &region) :
    TokenhubClient(credential, region, ClientProfile())
{
}

TokenhubClient::TokenhubClient(const Credential &credential, const string &region, const ClientProfile &profile) :
    AbstractClient(ENDPOINT, VERSION, credential, region, profile)
{
}


TokenhubClient::CreateApiKeyOutcome TokenhubClient::CreateApiKey(const CreateApiKeyRequest &request)
{
    auto outcome = MakeRequest(request, "CreateApiKey");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateApiKeyResponse rsp = CreateApiKeyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateApiKeyOutcome(rsp);
        else
            return CreateApiKeyOutcome(o.GetError());
    }
    else
    {
        return CreateApiKeyOutcome(outcome.GetError());
    }
}

void TokenhubClient::CreateApiKeyAsync(const CreateApiKeyRequest& request, const CreateApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateApiKeyRequest&;
    using Resp = CreateApiKeyResponse;

    DoRequestAsync<Req, Resp>(
        "CreateApiKey", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::CreateApiKeyOutcomeCallable TokenhubClient::CreateApiKeyCallable(const CreateApiKeyRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateApiKeyOutcome>>();
    CreateApiKeyAsync(
    request,
    [prom](
        const TokenhubClient*,
        const CreateApiKeyRequest&,
        CreateApiKeyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::CreateEndpointOutcome TokenhubClient::CreateEndpoint(const CreateEndpointRequest &request)
{
    auto outcome = MakeRequest(request, "CreateEndpoint");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateEndpointResponse rsp = CreateEndpointResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateEndpointOutcome(rsp);
        else
            return CreateEndpointOutcome(o.GetError());
    }
    else
    {
        return CreateEndpointOutcome(outcome.GetError());
    }
}

void TokenhubClient::CreateEndpointAsync(const CreateEndpointRequest& request, const CreateEndpointAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateEndpointRequest&;
    using Resp = CreateEndpointResponse;

    DoRequestAsync<Req, Resp>(
        "CreateEndpoint", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::CreateEndpointOutcomeCallable TokenhubClient::CreateEndpointCallable(const CreateEndpointRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateEndpointOutcome>>();
    CreateEndpointAsync(
    request,
    [prom](
        const TokenhubClient*,
        const CreateEndpointRequest&,
        CreateEndpointOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::CreateGlossaryOutcome TokenhubClient::CreateGlossary(const CreateGlossaryRequest &request)
{
    auto outcome = MakeRequest(request, "CreateGlossary");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateGlossaryResponse rsp = CreateGlossaryResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateGlossaryOutcome(rsp);
        else
            return CreateGlossaryOutcome(o.GetError());
    }
    else
    {
        return CreateGlossaryOutcome(outcome.GetError());
    }
}

void TokenhubClient::CreateGlossaryAsync(const CreateGlossaryRequest& request, const CreateGlossaryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateGlossaryRequest&;
    using Resp = CreateGlossaryResponse;

    DoRequestAsync<Req, Resp>(
        "CreateGlossary", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::CreateGlossaryOutcomeCallable TokenhubClient::CreateGlossaryCallable(const CreateGlossaryRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateGlossaryOutcome>>();
    CreateGlossaryAsync(
    request,
    [prom](
        const TokenhubClient*,
        const CreateGlossaryRequest&,
        CreateGlossaryOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::CreateGlossaryEntriesOutcome TokenhubClient::CreateGlossaryEntries(const CreateGlossaryEntriesRequest &request)
{
    auto outcome = MakeRequest(request, "CreateGlossaryEntries");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateGlossaryEntriesResponse rsp = CreateGlossaryEntriesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateGlossaryEntriesOutcome(rsp);
        else
            return CreateGlossaryEntriesOutcome(o.GetError());
    }
    else
    {
        return CreateGlossaryEntriesOutcome(outcome.GetError());
    }
}

void TokenhubClient::CreateGlossaryEntriesAsync(const CreateGlossaryEntriesRequest& request, const CreateGlossaryEntriesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateGlossaryEntriesRequest&;
    using Resp = CreateGlossaryEntriesResponse;

    DoRequestAsync<Req, Resp>(
        "CreateGlossaryEntries", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::CreateGlossaryEntriesOutcomeCallable TokenhubClient::CreateGlossaryEntriesCallable(const CreateGlossaryEntriesRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateGlossaryEntriesOutcome>>();
    CreateGlossaryEntriesAsync(
    request,
    [prom](
        const TokenhubClient*,
        const CreateGlossaryEntriesRequest&,
        CreateGlossaryEntriesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::CreateTokenPlanApiKeysOutcome TokenhubClient::CreateTokenPlanApiKeys(const CreateTokenPlanApiKeysRequest &request)
{
    auto outcome = MakeRequest(request, "CreateTokenPlanApiKeys");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateTokenPlanApiKeysResponse rsp = CreateTokenPlanApiKeysResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateTokenPlanApiKeysOutcome(rsp);
        else
            return CreateTokenPlanApiKeysOutcome(o.GetError());
    }
    else
    {
        return CreateTokenPlanApiKeysOutcome(outcome.GetError());
    }
}

void TokenhubClient::CreateTokenPlanApiKeysAsync(const CreateTokenPlanApiKeysRequest& request, const CreateTokenPlanApiKeysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateTokenPlanApiKeysRequest&;
    using Resp = CreateTokenPlanApiKeysResponse;

    DoRequestAsync<Req, Resp>(
        "CreateTokenPlanApiKeys", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::CreateTokenPlanApiKeysOutcomeCallable TokenhubClient::CreateTokenPlanApiKeysCallable(const CreateTokenPlanApiKeysRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateTokenPlanApiKeysOutcome>>();
    CreateTokenPlanApiKeysAsync(
    request,
    [prom](
        const TokenhubClient*,
        const CreateTokenPlanApiKeysRequest&,
        CreateTokenPlanApiKeysOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::CreateTokenPlanTeamOrderAndBuyOutcome TokenhubClient::CreateTokenPlanTeamOrderAndBuy(const CreateTokenPlanTeamOrderAndBuyRequest &request)
{
    auto outcome = MakeRequest(request, "CreateTokenPlanTeamOrderAndBuy");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateTokenPlanTeamOrderAndBuyResponse rsp = CreateTokenPlanTeamOrderAndBuyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateTokenPlanTeamOrderAndBuyOutcome(rsp);
        else
            return CreateTokenPlanTeamOrderAndBuyOutcome(o.GetError());
    }
    else
    {
        return CreateTokenPlanTeamOrderAndBuyOutcome(outcome.GetError());
    }
}

void TokenhubClient::CreateTokenPlanTeamOrderAndBuyAsync(const CreateTokenPlanTeamOrderAndBuyRequest& request, const CreateTokenPlanTeamOrderAndBuyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateTokenPlanTeamOrderAndBuyRequest&;
    using Resp = CreateTokenPlanTeamOrderAndBuyResponse;

    DoRequestAsync<Req, Resp>(
        "CreateTokenPlanTeamOrderAndBuy", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::CreateTokenPlanTeamOrderAndBuyOutcomeCallable TokenhubClient::CreateTokenPlanTeamOrderAndBuyCallable(const CreateTokenPlanTeamOrderAndBuyRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateTokenPlanTeamOrderAndBuyOutcome>>();
    CreateTokenPlanTeamOrderAndBuyAsync(
    request,
    [prom](
        const TokenhubClient*,
        const CreateTokenPlanTeamOrderAndBuyRequest&,
        CreateTokenPlanTeamOrderAndBuyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::DeleteApiKeyOutcome TokenhubClient::DeleteApiKey(const DeleteApiKeyRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteApiKey");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteApiKeyResponse rsp = DeleteApiKeyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteApiKeyOutcome(rsp);
        else
            return DeleteApiKeyOutcome(o.GetError());
    }
    else
    {
        return DeleteApiKeyOutcome(outcome.GetError());
    }
}

void TokenhubClient::DeleteApiKeyAsync(const DeleteApiKeyRequest& request, const DeleteApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteApiKeyRequest&;
    using Resp = DeleteApiKeyResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteApiKey", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::DeleteApiKeyOutcomeCallable TokenhubClient::DeleteApiKeyCallable(const DeleteApiKeyRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteApiKeyOutcome>>();
    DeleteApiKeyAsync(
    request,
    [prom](
        const TokenhubClient*,
        const DeleteApiKeyRequest&,
        DeleteApiKeyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::DeleteEndpointOutcome TokenhubClient::DeleteEndpoint(const DeleteEndpointRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteEndpoint");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteEndpointResponse rsp = DeleteEndpointResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteEndpointOutcome(rsp);
        else
            return DeleteEndpointOutcome(o.GetError());
    }
    else
    {
        return DeleteEndpointOutcome(outcome.GetError());
    }
}

void TokenhubClient::DeleteEndpointAsync(const DeleteEndpointRequest& request, const DeleteEndpointAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteEndpointRequest&;
    using Resp = DeleteEndpointResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteEndpoint", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::DeleteEndpointOutcomeCallable TokenhubClient::DeleteEndpointCallable(const DeleteEndpointRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteEndpointOutcome>>();
    DeleteEndpointAsync(
    request,
    [prom](
        const TokenhubClient*,
        const DeleteEndpointRequest&,
        DeleteEndpointOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::DeleteGlossaryOutcome TokenhubClient::DeleteGlossary(const DeleteGlossaryRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteGlossary");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteGlossaryResponse rsp = DeleteGlossaryResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteGlossaryOutcome(rsp);
        else
            return DeleteGlossaryOutcome(o.GetError());
    }
    else
    {
        return DeleteGlossaryOutcome(outcome.GetError());
    }
}

void TokenhubClient::DeleteGlossaryAsync(const DeleteGlossaryRequest& request, const DeleteGlossaryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteGlossaryRequest&;
    using Resp = DeleteGlossaryResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteGlossary", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::DeleteGlossaryOutcomeCallable TokenhubClient::DeleteGlossaryCallable(const DeleteGlossaryRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteGlossaryOutcome>>();
    DeleteGlossaryAsync(
    request,
    [prom](
        const TokenhubClient*,
        const DeleteGlossaryRequest&,
        DeleteGlossaryOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::DeleteGlossaryEntriesOutcome TokenhubClient::DeleteGlossaryEntries(const DeleteGlossaryEntriesRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteGlossaryEntries");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteGlossaryEntriesResponse rsp = DeleteGlossaryEntriesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteGlossaryEntriesOutcome(rsp);
        else
            return DeleteGlossaryEntriesOutcome(o.GetError());
    }
    else
    {
        return DeleteGlossaryEntriesOutcome(outcome.GetError());
    }
}

void TokenhubClient::DeleteGlossaryEntriesAsync(const DeleteGlossaryEntriesRequest& request, const DeleteGlossaryEntriesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteGlossaryEntriesRequest&;
    using Resp = DeleteGlossaryEntriesResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteGlossaryEntries", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::DeleteGlossaryEntriesOutcomeCallable TokenhubClient::DeleteGlossaryEntriesCallable(const DeleteGlossaryEntriesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteGlossaryEntriesOutcome>>();
    DeleteGlossaryEntriesAsync(
    request,
    [prom](
        const TokenhubClient*,
        const DeleteGlossaryEntriesRequest&,
        DeleteGlossaryEntriesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::DeleteTokenPlanApiKeyOutcome TokenhubClient::DeleteTokenPlanApiKey(const DeleteTokenPlanApiKeyRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteTokenPlanApiKey");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteTokenPlanApiKeyResponse rsp = DeleteTokenPlanApiKeyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteTokenPlanApiKeyOutcome(rsp);
        else
            return DeleteTokenPlanApiKeyOutcome(o.GetError());
    }
    else
    {
        return DeleteTokenPlanApiKeyOutcome(outcome.GetError());
    }
}

void TokenhubClient::DeleteTokenPlanApiKeyAsync(const DeleteTokenPlanApiKeyRequest& request, const DeleteTokenPlanApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteTokenPlanApiKeyRequest&;
    using Resp = DeleteTokenPlanApiKeyResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteTokenPlanApiKey", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::DeleteTokenPlanApiKeyOutcomeCallable TokenhubClient::DeleteTokenPlanApiKeyCallable(const DeleteTokenPlanApiKeyRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteTokenPlanApiKeyOutcome>>();
    DeleteTokenPlanApiKeyAsync(
    request,
    [prom](
        const TokenhubClient*,
        const DeleteTokenPlanApiKeyRequest&,
        DeleteTokenPlanApiKeyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::DescribeApiKeyOutcome TokenhubClient::DescribeApiKey(const DescribeApiKeyRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeApiKey");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeApiKeyResponse rsp = DescribeApiKeyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeApiKeyOutcome(rsp);
        else
            return DescribeApiKeyOutcome(o.GetError());
    }
    else
    {
        return DescribeApiKeyOutcome(outcome.GetError());
    }
}

void TokenhubClient::DescribeApiKeyAsync(const DescribeApiKeyRequest& request, const DescribeApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeApiKeyRequest&;
    using Resp = DescribeApiKeyResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeApiKey", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::DescribeApiKeyOutcomeCallable TokenhubClient::DescribeApiKeyCallable(const DescribeApiKeyRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeApiKeyOutcome>>();
    DescribeApiKeyAsync(
    request,
    [prom](
        const TokenhubClient*,
        const DescribeApiKeyRequest&,
        DescribeApiKeyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::DescribeApiKeyListOutcome TokenhubClient::DescribeApiKeyList(const DescribeApiKeyListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeApiKeyList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeApiKeyListResponse rsp = DescribeApiKeyListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeApiKeyListOutcome(rsp);
        else
            return DescribeApiKeyListOutcome(o.GetError());
    }
    else
    {
        return DescribeApiKeyListOutcome(outcome.GetError());
    }
}

void TokenhubClient::DescribeApiKeyListAsync(const DescribeApiKeyListRequest& request, const DescribeApiKeyListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeApiKeyListRequest&;
    using Resp = DescribeApiKeyListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeApiKeyList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::DescribeApiKeyListOutcomeCallable TokenhubClient::DescribeApiKeyListCallable(const DescribeApiKeyListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeApiKeyListOutcome>>();
    DescribeApiKeyListAsync(
    request,
    [prom](
        const TokenhubClient*,
        const DescribeApiKeyListRequest&,
        DescribeApiKeyListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::DescribeEndpointOutcome TokenhubClient::DescribeEndpoint(const DescribeEndpointRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEndpoint");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEndpointResponse rsp = DescribeEndpointResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEndpointOutcome(rsp);
        else
            return DescribeEndpointOutcome(o.GetError());
    }
    else
    {
        return DescribeEndpointOutcome(outcome.GetError());
    }
}

void TokenhubClient::DescribeEndpointAsync(const DescribeEndpointRequest& request, const DescribeEndpointAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEndpointRequest&;
    using Resp = DescribeEndpointResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEndpoint", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::DescribeEndpointOutcomeCallable TokenhubClient::DescribeEndpointCallable(const DescribeEndpointRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEndpointOutcome>>();
    DescribeEndpointAsync(
    request,
    [prom](
        const TokenhubClient*,
        const DescribeEndpointRequest&,
        DescribeEndpointOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::DescribeGlossariesOutcome TokenhubClient::DescribeGlossaries(const DescribeGlossariesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeGlossaries");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeGlossariesResponse rsp = DescribeGlossariesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeGlossariesOutcome(rsp);
        else
            return DescribeGlossariesOutcome(o.GetError());
    }
    else
    {
        return DescribeGlossariesOutcome(outcome.GetError());
    }
}

void TokenhubClient::DescribeGlossariesAsync(const DescribeGlossariesRequest& request, const DescribeGlossariesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeGlossariesRequest&;
    using Resp = DescribeGlossariesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeGlossaries", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::DescribeGlossariesOutcomeCallable TokenhubClient::DescribeGlossariesCallable(const DescribeGlossariesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeGlossariesOutcome>>();
    DescribeGlossariesAsync(
    request,
    [prom](
        const TokenhubClient*,
        const DescribeGlossariesRequest&,
        DescribeGlossariesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::DescribeGlossaryEntriesOutcome TokenhubClient::DescribeGlossaryEntries(const DescribeGlossaryEntriesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeGlossaryEntries");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeGlossaryEntriesResponse rsp = DescribeGlossaryEntriesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeGlossaryEntriesOutcome(rsp);
        else
            return DescribeGlossaryEntriesOutcome(o.GetError());
    }
    else
    {
        return DescribeGlossaryEntriesOutcome(outcome.GetError());
    }
}

void TokenhubClient::DescribeGlossaryEntriesAsync(const DescribeGlossaryEntriesRequest& request, const DescribeGlossaryEntriesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeGlossaryEntriesRequest&;
    using Resp = DescribeGlossaryEntriesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeGlossaryEntries", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::DescribeGlossaryEntriesOutcomeCallable TokenhubClient::DescribeGlossaryEntriesCallable(const DescribeGlossaryEntriesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeGlossaryEntriesOutcome>>();
    DescribeGlossaryEntriesAsync(
    request,
    [prom](
        const TokenhubClient*,
        const DescribeGlossaryEntriesRequest&,
        DescribeGlossaryEntriesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::DescribeModelCapabilityListOutcome TokenhubClient::DescribeModelCapabilityList(const DescribeModelCapabilityListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeModelCapabilityList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeModelCapabilityListResponse rsp = DescribeModelCapabilityListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeModelCapabilityListOutcome(rsp);
        else
            return DescribeModelCapabilityListOutcome(o.GetError());
    }
    else
    {
        return DescribeModelCapabilityListOutcome(outcome.GetError());
    }
}

void TokenhubClient::DescribeModelCapabilityListAsync(const DescribeModelCapabilityListRequest& request, const DescribeModelCapabilityListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeModelCapabilityListRequest&;
    using Resp = DescribeModelCapabilityListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeModelCapabilityList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::DescribeModelCapabilityListOutcomeCallable TokenhubClient::DescribeModelCapabilityListCallable(const DescribeModelCapabilityListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeModelCapabilityListOutcome>>();
    DescribeModelCapabilityListAsync(
    request,
    [prom](
        const TokenhubClient*,
        const DescribeModelCapabilityListRequest&,
        DescribeModelCapabilityListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::DescribeModelEndpointListOutcome TokenhubClient::DescribeModelEndpointList(const DescribeModelEndpointListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeModelEndpointList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeModelEndpointListResponse rsp = DescribeModelEndpointListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeModelEndpointListOutcome(rsp);
        else
            return DescribeModelEndpointListOutcome(o.GetError());
    }
    else
    {
        return DescribeModelEndpointListOutcome(outcome.GetError());
    }
}

void TokenhubClient::DescribeModelEndpointListAsync(const DescribeModelEndpointListRequest& request, const DescribeModelEndpointListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeModelEndpointListRequest&;
    using Resp = DescribeModelEndpointListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeModelEndpointList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::DescribeModelEndpointListOutcomeCallable TokenhubClient::DescribeModelEndpointListCallable(const DescribeModelEndpointListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeModelEndpointListOutcome>>();
    DescribeModelEndpointListAsync(
    request,
    [prom](
        const TokenhubClient*,
        const DescribeModelEndpointListRequest&,
        DescribeModelEndpointListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::DescribeModelListOutcome TokenhubClient::DescribeModelList(const DescribeModelListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeModelList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeModelListResponse rsp = DescribeModelListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeModelListOutcome(rsp);
        else
            return DescribeModelListOutcome(o.GetError());
    }
    else
    {
        return DescribeModelListOutcome(outcome.GetError());
    }
}

void TokenhubClient::DescribeModelListAsync(const DescribeModelListRequest& request, const DescribeModelListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeModelListRequest&;
    using Resp = DescribeModelListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeModelList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::DescribeModelListOutcomeCallable TokenhubClient::DescribeModelListCallable(const DescribeModelListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeModelListOutcome>>();
    DescribeModelListAsync(
    request,
    [prom](
        const TokenhubClient*,
        const DescribeModelListRequest&,
        DescribeModelListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::DescribeModelQuotaOutcome TokenhubClient::DescribeModelQuota(const DescribeModelQuotaRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeModelQuota");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeModelQuotaResponse rsp = DescribeModelQuotaResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeModelQuotaOutcome(rsp);
        else
            return DescribeModelQuotaOutcome(o.GetError());
    }
    else
    {
        return DescribeModelQuotaOutcome(outcome.GetError());
    }
}

void TokenhubClient::DescribeModelQuotaAsync(const DescribeModelQuotaRequest& request, const DescribeModelQuotaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeModelQuotaRequest&;
    using Resp = DescribeModelQuotaResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeModelQuota", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::DescribeModelQuotaOutcomeCallable TokenhubClient::DescribeModelQuotaCallable(const DescribeModelQuotaRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeModelQuotaOutcome>>();
    DescribeModelQuotaAsync(
    request,
    [prom](
        const TokenhubClient*,
        const DescribeModelQuotaRequest&,
        DescribeModelQuotaOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::DescribeTokenPlanOutcome TokenhubClient::DescribeTokenPlan(const DescribeTokenPlanRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTokenPlan");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTokenPlanResponse rsp = DescribeTokenPlanResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTokenPlanOutcome(rsp);
        else
            return DescribeTokenPlanOutcome(o.GetError());
    }
    else
    {
        return DescribeTokenPlanOutcome(outcome.GetError());
    }
}

void TokenhubClient::DescribeTokenPlanAsync(const DescribeTokenPlanRequest& request, const DescribeTokenPlanAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTokenPlanRequest&;
    using Resp = DescribeTokenPlanResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTokenPlan", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::DescribeTokenPlanOutcomeCallable TokenhubClient::DescribeTokenPlanCallable(const DescribeTokenPlanRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTokenPlanOutcome>>();
    DescribeTokenPlanAsync(
    request,
    [prom](
        const TokenhubClient*,
        const DescribeTokenPlanRequest&,
        DescribeTokenPlanOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::DescribeTokenPlanApiKeyOutcome TokenhubClient::DescribeTokenPlanApiKey(const DescribeTokenPlanApiKeyRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTokenPlanApiKey");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTokenPlanApiKeyResponse rsp = DescribeTokenPlanApiKeyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTokenPlanApiKeyOutcome(rsp);
        else
            return DescribeTokenPlanApiKeyOutcome(o.GetError());
    }
    else
    {
        return DescribeTokenPlanApiKeyOutcome(outcome.GetError());
    }
}

void TokenhubClient::DescribeTokenPlanApiKeyAsync(const DescribeTokenPlanApiKeyRequest& request, const DescribeTokenPlanApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTokenPlanApiKeyRequest&;
    using Resp = DescribeTokenPlanApiKeyResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTokenPlanApiKey", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::DescribeTokenPlanApiKeyOutcomeCallable TokenhubClient::DescribeTokenPlanApiKeyCallable(const DescribeTokenPlanApiKeyRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTokenPlanApiKeyOutcome>>();
    DescribeTokenPlanApiKeyAsync(
    request,
    [prom](
        const TokenhubClient*,
        const DescribeTokenPlanApiKeyRequest&,
        DescribeTokenPlanApiKeyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::DescribeTokenPlanApiKeyListOutcome TokenhubClient::DescribeTokenPlanApiKeyList(const DescribeTokenPlanApiKeyListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTokenPlanApiKeyList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTokenPlanApiKeyListResponse rsp = DescribeTokenPlanApiKeyListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTokenPlanApiKeyListOutcome(rsp);
        else
            return DescribeTokenPlanApiKeyListOutcome(o.GetError());
    }
    else
    {
        return DescribeTokenPlanApiKeyListOutcome(outcome.GetError());
    }
}

void TokenhubClient::DescribeTokenPlanApiKeyListAsync(const DescribeTokenPlanApiKeyListRequest& request, const DescribeTokenPlanApiKeyListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTokenPlanApiKeyListRequest&;
    using Resp = DescribeTokenPlanApiKeyListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTokenPlanApiKeyList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::DescribeTokenPlanApiKeyListOutcomeCallable TokenhubClient::DescribeTokenPlanApiKeyListCallable(const DescribeTokenPlanApiKeyListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTokenPlanApiKeyListOutcome>>();
    DescribeTokenPlanApiKeyListAsync(
    request,
    [prom](
        const TokenhubClient*,
        const DescribeTokenPlanApiKeyListRequest&,
        DescribeTokenPlanApiKeyListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::DescribeTokenPlanApiKeySecretOutcome TokenhubClient::DescribeTokenPlanApiKeySecret(const DescribeTokenPlanApiKeySecretRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTokenPlanApiKeySecret");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTokenPlanApiKeySecretResponse rsp = DescribeTokenPlanApiKeySecretResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTokenPlanApiKeySecretOutcome(rsp);
        else
            return DescribeTokenPlanApiKeySecretOutcome(o.GetError());
    }
    else
    {
        return DescribeTokenPlanApiKeySecretOutcome(outcome.GetError());
    }
}

void TokenhubClient::DescribeTokenPlanApiKeySecretAsync(const DescribeTokenPlanApiKeySecretRequest& request, const DescribeTokenPlanApiKeySecretAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTokenPlanApiKeySecretRequest&;
    using Resp = DescribeTokenPlanApiKeySecretResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTokenPlanApiKeySecret", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::DescribeTokenPlanApiKeySecretOutcomeCallable TokenhubClient::DescribeTokenPlanApiKeySecretCallable(const DescribeTokenPlanApiKeySecretRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTokenPlanApiKeySecretOutcome>>();
    DescribeTokenPlanApiKeySecretAsync(
    request,
    [prom](
        const TokenhubClient*,
        const DescribeTokenPlanApiKeySecretRequest&,
        DescribeTokenPlanApiKeySecretOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::DescribeTokenPlanApiKeyUsageDetailOutcome TokenhubClient::DescribeTokenPlanApiKeyUsageDetail(const DescribeTokenPlanApiKeyUsageDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTokenPlanApiKeyUsageDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTokenPlanApiKeyUsageDetailResponse rsp = DescribeTokenPlanApiKeyUsageDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTokenPlanApiKeyUsageDetailOutcome(rsp);
        else
            return DescribeTokenPlanApiKeyUsageDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeTokenPlanApiKeyUsageDetailOutcome(outcome.GetError());
    }
}

void TokenhubClient::DescribeTokenPlanApiKeyUsageDetailAsync(const DescribeTokenPlanApiKeyUsageDetailRequest& request, const DescribeTokenPlanApiKeyUsageDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTokenPlanApiKeyUsageDetailRequest&;
    using Resp = DescribeTokenPlanApiKeyUsageDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTokenPlanApiKeyUsageDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::DescribeTokenPlanApiKeyUsageDetailOutcomeCallable TokenhubClient::DescribeTokenPlanApiKeyUsageDetailCallable(const DescribeTokenPlanApiKeyUsageDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTokenPlanApiKeyUsageDetailOutcome>>();
    DescribeTokenPlanApiKeyUsageDetailAsync(
    request,
    [prom](
        const TokenhubClient*,
        const DescribeTokenPlanApiKeyUsageDetailRequest&,
        DescribeTokenPlanApiKeyUsageDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::DescribeTokenPlanListOutcome TokenhubClient::DescribeTokenPlanList(const DescribeTokenPlanListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTokenPlanList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTokenPlanListResponse rsp = DescribeTokenPlanListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTokenPlanListOutcome(rsp);
        else
            return DescribeTokenPlanListOutcome(o.GetError());
    }
    else
    {
        return DescribeTokenPlanListOutcome(outcome.GetError());
    }
}

void TokenhubClient::DescribeTokenPlanListAsync(const DescribeTokenPlanListRequest& request, const DescribeTokenPlanListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTokenPlanListRequest&;
    using Resp = DescribeTokenPlanListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTokenPlanList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::DescribeTokenPlanListOutcomeCallable TokenhubClient::DescribeTokenPlanListCallable(const DescribeTokenPlanListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTokenPlanListOutcome>>();
    DescribeTokenPlanListAsync(
    request,
    [prom](
        const TokenhubClient*,
        const DescribeTokenPlanListRequest&,
        DescribeTokenPlanListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::DescribeTokenPlanPersonalPackageOutcome TokenhubClient::DescribeTokenPlanPersonalPackage(const DescribeTokenPlanPersonalPackageRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTokenPlanPersonalPackage");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTokenPlanPersonalPackageResponse rsp = DescribeTokenPlanPersonalPackageResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTokenPlanPersonalPackageOutcome(rsp);
        else
            return DescribeTokenPlanPersonalPackageOutcome(o.GetError());
    }
    else
    {
        return DescribeTokenPlanPersonalPackageOutcome(outcome.GetError());
    }
}

void TokenhubClient::DescribeTokenPlanPersonalPackageAsync(const DescribeTokenPlanPersonalPackageRequest& request, const DescribeTokenPlanPersonalPackageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTokenPlanPersonalPackageRequest&;
    using Resp = DescribeTokenPlanPersonalPackageResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTokenPlanPersonalPackage", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::DescribeTokenPlanPersonalPackageOutcomeCallable TokenhubClient::DescribeTokenPlanPersonalPackageCallable(const DescribeTokenPlanPersonalPackageRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTokenPlanPersonalPackageOutcome>>();
    DescribeTokenPlanPersonalPackageAsync(
    request,
    [prom](
        const TokenhubClient*,
        const DescribeTokenPlanPersonalPackageRequest&,
        DescribeTokenPlanPersonalPackageOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::DescribeUsageRankListOutcome TokenhubClient::DescribeUsageRankList(const DescribeUsageRankListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeUsageRankList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeUsageRankListResponse rsp = DescribeUsageRankListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeUsageRankListOutcome(rsp);
        else
            return DescribeUsageRankListOutcome(o.GetError());
    }
    else
    {
        return DescribeUsageRankListOutcome(outcome.GetError());
    }
}

void TokenhubClient::DescribeUsageRankListAsync(const DescribeUsageRankListRequest& request, const DescribeUsageRankListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeUsageRankListRequest&;
    using Resp = DescribeUsageRankListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeUsageRankList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::DescribeUsageRankListOutcomeCallable TokenhubClient::DescribeUsageRankListCallable(const DescribeUsageRankListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeUsageRankListOutcome>>();
    DescribeUsageRankListAsync(
    request,
    [prom](
        const TokenhubClient*,
        const DescribeUsageRankListRequest&,
        DescribeUsageRankListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::ModifyApiKeyBindingsOutcome TokenhubClient::ModifyApiKeyBindings(const ModifyApiKeyBindingsRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyApiKeyBindings");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyApiKeyBindingsResponse rsp = ModifyApiKeyBindingsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyApiKeyBindingsOutcome(rsp);
        else
            return ModifyApiKeyBindingsOutcome(o.GetError());
    }
    else
    {
        return ModifyApiKeyBindingsOutcome(outcome.GetError());
    }
}

void TokenhubClient::ModifyApiKeyBindingsAsync(const ModifyApiKeyBindingsRequest& request, const ModifyApiKeyBindingsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyApiKeyBindingsRequest&;
    using Resp = ModifyApiKeyBindingsResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyApiKeyBindings", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::ModifyApiKeyBindingsOutcomeCallable TokenhubClient::ModifyApiKeyBindingsCallable(const ModifyApiKeyBindingsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyApiKeyBindingsOutcome>>();
    ModifyApiKeyBindingsAsync(
    request,
    [prom](
        const TokenhubClient*,
        const ModifyApiKeyBindingsRequest&,
        ModifyApiKeyBindingsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::ModifyApiKeyInfoOutcome TokenhubClient::ModifyApiKeyInfo(const ModifyApiKeyInfoRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyApiKeyInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyApiKeyInfoResponse rsp = ModifyApiKeyInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyApiKeyInfoOutcome(rsp);
        else
            return ModifyApiKeyInfoOutcome(o.GetError());
    }
    else
    {
        return ModifyApiKeyInfoOutcome(outcome.GetError());
    }
}

void TokenhubClient::ModifyApiKeyInfoAsync(const ModifyApiKeyInfoRequest& request, const ModifyApiKeyInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyApiKeyInfoRequest&;
    using Resp = ModifyApiKeyInfoResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyApiKeyInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::ModifyApiKeyInfoOutcomeCallable TokenhubClient::ModifyApiKeyInfoCallable(const ModifyApiKeyInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyApiKeyInfoOutcome>>();
    ModifyApiKeyInfoAsync(
    request,
    [prom](
        const TokenhubClient*,
        const ModifyApiKeyInfoRequest&,
        ModifyApiKeyInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::ModifyApiKeyStatusOutcome TokenhubClient::ModifyApiKeyStatus(const ModifyApiKeyStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyApiKeyStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyApiKeyStatusResponse rsp = ModifyApiKeyStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyApiKeyStatusOutcome(rsp);
        else
            return ModifyApiKeyStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyApiKeyStatusOutcome(outcome.GetError());
    }
}

void TokenhubClient::ModifyApiKeyStatusAsync(const ModifyApiKeyStatusRequest& request, const ModifyApiKeyStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyApiKeyStatusRequest&;
    using Resp = ModifyApiKeyStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyApiKeyStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::ModifyApiKeyStatusOutcomeCallable TokenhubClient::ModifyApiKeyStatusCallable(const ModifyApiKeyStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyApiKeyStatusOutcome>>();
    ModifyApiKeyStatusAsync(
    request,
    [prom](
        const TokenhubClient*,
        const ModifyApiKeyStatusRequest&,
        ModifyApiKeyStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::ModifyEndpointOutcome TokenhubClient::ModifyEndpoint(const ModifyEndpointRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyEndpoint");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyEndpointResponse rsp = ModifyEndpointResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyEndpointOutcome(rsp);
        else
            return ModifyEndpointOutcome(o.GetError());
    }
    else
    {
        return ModifyEndpointOutcome(outcome.GetError());
    }
}

void TokenhubClient::ModifyEndpointAsync(const ModifyEndpointRequest& request, const ModifyEndpointAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyEndpointRequest&;
    using Resp = ModifyEndpointResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyEndpoint", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::ModifyEndpointOutcomeCallable TokenhubClient::ModifyEndpointCallable(const ModifyEndpointRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyEndpointOutcome>>();
    ModifyEndpointAsync(
    request,
    [prom](
        const TokenhubClient*,
        const ModifyEndpointRequest&,
        ModifyEndpointOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::ModifyGlossaryEntriesOutcome TokenhubClient::ModifyGlossaryEntries(const ModifyGlossaryEntriesRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyGlossaryEntries");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyGlossaryEntriesResponse rsp = ModifyGlossaryEntriesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyGlossaryEntriesOutcome(rsp);
        else
            return ModifyGlossaryEntriesOutcome(o.GetError());
    }
    else
    {
        return ModifyGlossaryEntriesOutcome(outcome.GetError());
    }
}

void TokenhubClient::ModifyGlossaryEntriesAsync(const ModifyGlossaryEntriesRequest& request, const ModifyGlossaryEntriesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyGlossaryEntriesRequest&;
    using Resp = ModifyGlossaryEntriesResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyGlossaryEntries", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::ModifyGlossaryEntriesOutcomeCallable TokenhubClient::ModifyGlossaryEntriesCallable(const ModifyGlossaryEntriesRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyGlossaryEntriesOutcome>>();
    ModifyGlossaryEntriesAsync(
    request,
    [prom](
        const TokenhubClient*,
        const ModifyGlossaryEntriesRequest&,
        ModifyGlossaryEntriesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::ModifyTokenPlanApiKeyOutcome TokenhubClient::ModifyTokenPlanApiKey(const ModifyTokenPlanApiKeyRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyTokenPlanApiKey");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyTokenPlanApiKeyResponse rsp = ModifyTokenPlanApiKeyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyTokenPlanApiKeyOutcome(rsp);
        else
            return ModifyTokenPlanApiKeyOutcome(o.GetError());
    }
    else
    {
        return ModifyTokenPlanApiKeyOutcome(outcome.GetError());
    }
}

void TokenhubClient::ModifyTokenPlanApiKeyAsync(const ModifyTokenPlanApiKeyRequest& request, const ModifyTokenPlanApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyTokenPlanApiKeyRequest&;
    using Resp = ModifyTokenPlanApiKeyResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyTokenPlanApiKey", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::ModifyTokenPlanApiKeyOutcomeCallable TokenhubClient::ModifyTokenPlanApiKeyCallable(const ModifyTokenPlanApiKeyRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyTokenPlanApiKeyOutcome>>();
    ModifyTokenPlanApiKeyAsync(
    request,
    [prom](
        const TokenhubClient*,
        const ModifyTokenPlanApiKeyRequest&,
        ModifyTokenPlanApiKeyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::ModifyTokenPlanApiKeySecretOutcome TokenhubClient::ModifyTokenPlanApiKeySecret(const ModifyTokenPlanApiKeySecretRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyTokenPlanApiKeySecret");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyTokenPlanApiKeySecretResponse rsp = ModifyTokenPlanApiKeySecretResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyTokenPlanApiKeySecretOutcome(rsp);
        else
            return ModifyTokenPlanApiKeySecretOutcome(o.GetError());
    }
    else
    {
        return ModifyTokenPlanApiKeySecretOutcome(outcome.GetError());
    }
}

void TokenhubClient::ModifyTokenPlanApiKeySecretAsync(const ModifyTokenPlanApiKeySecretRequest& request, const ModifyTokenPlanApiKeySecretAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyTokenPlanApiKeySecretRequest&;
    using Resp = ModifyTokenPlanApiKeySecretResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyTokenPlanApiKeySecret", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::ModifyTokenPlanApiKeySecretOutcomeCallable TokenhubClient::ModifyTokenPlanApiKeySecretCallable(const ModifyTokenPlanApiKeySecretRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyTokenPlanApiKeySecretOutcome>>();
    ModifyTokenPlanApiKeySecretAsync(
    request,
    [prom](
        const TokenhubClient*,
        const ModifyTokenPlanApiKeySecretRequest&,
        ModifyTokenPlanApiKeySecretOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::RenewTokenPlanTeamOrderOutcome TokenhubClient::RenewTokenPlanTeamOrder(const RenewTokenPlanTeamOrderRequest &request)
{
    auto outcome = MakeRequest(request, "RenewTokenPlanTeamOrder");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RenewTokenPlanTeamOrderResponse rsp = RenewTokenPlanTeamOrderResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RenewTokenPlanTeamOrderOutcome(rsp);
        else
            return RenewTokenPlanTeamOrderOutcome(o.GetError());
    }
    else
    {
        return RenewTokenPlanTeamOrderOutcome(outcome.GetError());
    }
}

void TokenhubClient::RenewTokenPlanTeamOrderAsync(const RenewTokenPlanTeamOrderRequest& request, const RenewTokenPlanTeamOrderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RenewTokenPlanTeamOrderRequest&;
    using Resp = RenewTokenPlanTeamOrderResponse;

    DoRequestAsync<Req, Resp>(
        "RenewTokenPlanTeamOrder", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::RenewTokenPlanTeamOrderOutcomeCallable TokenhubClient::RenewTokenPlanTeamOrderCallable(const RenewTokenPlanTeamOrderRequest &request)
{
    const auto prom = std::make_shared<std::promise<RenewTokenPlanTeamOrderOutcome>>();
    RenewTokenPlanTeamOrderAsync(
    request,
    [prom](
        const TokenhubClient*,
        const RenewTokenPlanTeamOrderRequest&,
        RenewTokenPlanTeamOrderOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TokenhubClient::UpgradeTokenPlanTeamOrderOutcome TokenhubClient::UpgradeTokenPlanTeamOrder(const UpgradeTokenPlanTeamOrderRequest &request)
{
    auto outcome = MakeRequest(request, "UpgradeTokenPlanTeamOrder");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpgradeTokenPlanTeamOrderResponse rsp = UpgradeTokenPlanTeamOrderResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpgradeTokenPlanTeamOrderOutcome(rsp);
        else
            return UpgradeTokenPlanTeamOrderOutcome(o.GetError());
    }
    else
    {
        return UpgradeTokenPlanTeamOrderOutcome(outcome.GetError());
    }
}

void TokenhubClient::UpgradeTokenPlanTeamOrderAsync(const UpgradeTokenPlanTeamOrderRequest& request, const UpgradeTokenPlanTeamOrderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpgradeTokenPlanTeamOrderRequest&;
    using Resp = UpgradeTokenPlanTeamOrderResponse;

    DoRequestAsync<Req, Resp>(
        "UpgradeTokenPlanTeamOrder", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TokenhubClient::UpgradeTokenPlanTeamOrderOutcomeCallable TokenhubClient::UpgradeTokenPlanTeamOrderCallable(const UpgradeTokenPlanTeamOrderRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpgradeTokenPlanTeamOrderOutcome>>();
    UpgradeTokenPlanTeamOrderAsync(
    request,
    [prom](
        const TokenhubClient*,
        const UpgradeTokenPlanTeamOrderRequest&,
        UpgradeTokenPlanTeamOrderOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

